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

// Function: sub_00237A78
// Address: 0x237a78 - 0x237cd0
void sub_00237A78_0x237a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237A78_0x237a78");
#endif

    switch (ctx->pc) {
        case 0x237accu: goto label_237acc;
        case 0x237ae4u: goto label_237ae4;
        case 0x237af8u: goto label_237af8;
        case 0x237b24u: goto label_237b24;
        case 0x237b2cu: goto label_237b2c;
        case 0x237b34u: goto label_237b34;
        case 0x237b40u: goto label_237b40;
        case 0x237b50u: goto label_237b50;
        case 0x237b64u: goto label_237b64;
        case 0x237b6cu: goto label_237b6c;
        case 0x237bb0u: goto label_237bb0;
        case 0x237bc4u: goto label_237bc4;
        case 0x237bd4u: goto label_237bd4;
        case 0x237be4u: goto label_237be4;
        case 0x237c2cu: goto label_237c2c;
        case 0x237c3cu: goto label_237c3c;
        default: break;
    }

    ctx->pc = 0x237a78u;

    // 0x237a78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x237a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x237a7c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x237a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x237a80: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x237a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x237a84: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x237a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x237a88: 0x48e03  sra         $s1, $a0, 24
    ctx->pc = 0x237a88u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 24));
    // 0x237a8c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x237a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x237a90: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x237a90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x237a94: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x237a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x237a98: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x237a98u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x237a9c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x237a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x237aa0: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x237aa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237aa4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x237aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x237aa8: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x237aa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237aac: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x237aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x237ab0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x237ab0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ab4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x237ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x237ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x237ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237abc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x237abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x237ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237ac4: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x237AC4u;
    SET_GPR_U32(ctx, 31, 0x237ACCu);
    ctx->pc = 0x237AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AC4u;
    // 0x237ac8: 0x8fbe00a8  lw          $fp, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x237AC4u, 0x237ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237ACCu;
label_237acc:
    // 0x237acc: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x237accu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x237ad0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x237ad0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ad4: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x237ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x237ad8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x237ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x237adc: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x237ADCu;
    SET_GPR_U32(ctx, 31, 0x237AE4u);
    ctx->pc = 0x237AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237ADCu;
    // 0x237ae0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x237ADCu, 0x237AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AE4u;
label_237ae4:
    // 0x237ae4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x237ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x237ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237aec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x237aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237af0: 0xc08de18  jal         func_237860
    ctx->pc = 0x237AF0u;
    SET_GPR_U32(ctx, 31, 0x237AF8u);
    ctx->pc = 0x237AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AF0u;
    // 0x237af4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237860u, 0x237AF0u, 0x237AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AF8u;
label_237af8:
    // 0x237af8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x237af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x237afc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x237afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x237b00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x237b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x237b04: 0x1282004f  beq         $s4, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x237B04u;
    {
        const bool branch_taken_0x237b04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x237B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B04u;
        // 0x237b08: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b04) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237B0Cu;
    // 0x237b0c: 0x1242004d  beq         $s2, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x237B0Cu;
    {
        const bool branch_taken_0x237b0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x237B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B0Cu;
        // 0x237b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b0c) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237B14u;
    // 0x237b14: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x237B14u;
    {
        const bool branch_taken_0x237b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x237B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B14u;
        // 0x237b18: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b14) {
            ctx->pc = 0x237C48u;
            goto label_237c48;
        }
    }
    ctx->pc = 0x237B1Cu;
    // 0x237b1c: 0xc08d31e  jal         func_234C78
    ctx->pc = 0x237B1Cu;
    SET_GPR_U32(ctx, 31, 0x237B24u);
    ctx->pc = 0x237B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B1Cu;
    // 0x237b20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C78u, 0x237B1Cu, 0x237B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B24u;
label_237b24:
    // 0x237b24: 0xc08d32e  jal         func_234CB8
    ctx->pc = 0x237B24u;
    SET_GPR_U32(ctx, 31, 0x237B2Cu);
    ctx->pc = 0x237B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B24u;
    // 0x237b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CB8u, 0x237B24u, 0x237B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B2Cu;
label_237b2c:
    // 0x237b2c: 0xc08d340  jal         func_234D00
    ctx->pc = 0x237B2Cu;
    SET_GPR_U32(ctx, 31, 0x237B34u);
    ctx->pc = 0x237B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B2Cu;
    // 0x237b30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D00u, 0x237B2Cu, 0x237B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B34u;
label_237b34:
    // 0x237b34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x237b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b38: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x237B38u;
    SET_GPR_U32(ctx, 31, 0x237B40u);
    ctx->pc = 0x237B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B38u;
    // 0x237b3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x237B38u, 0x237B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B40u;
label_237b40:
    // 0x237b40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b44: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x237b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b48: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x237B48u;
    SET_GPR_U32(ctx, 31, 0x237B50u);
    ctx->pc = 0x237B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B48u;
    // 0x237b4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x237B48u, 0x237B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B50u;
label_237b50:
    // 0x237b50: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x237b50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x237b54: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x237b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b58: 0x24a5b498  addiu       $a1, $a1, -0x4B68
    ctx->pc = 0x237b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947992));
    // 0x237b5c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x237B5Cu;
    SET_GPR_U32(ctx, 31, 0x237B64u);
    ctx->pc = 0x237B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B5Cu;
    // 0x237b60: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x237B5Cu, 0x237B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B64u;
label_237b64:
    // 0x237b64: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x237B64u;
    SET_GPR_U32(ctx, 31, 0x237B6Cu);
    ctx->pc = 0x237B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B64u;
    // 0x237b68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x237B64u, 0x237B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B6Cu;
label_237b6c:
    // 0x237b6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x237b6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x237b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x237b74: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x237B74u;
    {
        const bool branch_taken_0x237b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x237B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B74u;
        // 0x237b78: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b74) {
            ctx->pc = 0x237B9Cu;
            goto label_237b9c;
        }
    }
    ctx->pc = 0x237B7Cu;
    // 0x237b7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x237B7Cu;
    {
        const bool branch_taken_0x237b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B7Cu;
        // 0x237b80: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b7c) {
            ctx->pc = 0x237B94u;
            goto label_237b94;
        }
    }
    ctx->pc = 0x237B84u;
    // 0x237b84: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x237B84u;
    {
        const bool branch_taken_0x237b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B84u;
        // 0x237b88: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b84) {
            ctx->pc = 0x237B9Cu;
            goto label_237b9c;
        }
    }
    ctx->pc = 0x237B8Cu;
    // 0x237b8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x237B8Cu;
    {
        const bool branch_taken_0x237b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B8Cu;
        // 0x237b90: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b8c) {
            ctx->pc = 0x237BF0u;
            goto label_237bf0;
        }
    }
    ctx->pc = 0x237B94u;
label_237b94:
    // 0x237b94: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x237B94u;
    {
        const bool branch_taken_0x237b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x237B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B94u;
        // 0x237b98: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b94) {
            ctx->pc = 0x237BECu;
            goto label_237bec;
        }
    }
    ctx->pc = 0x237B9Cu;
label_237b9c:
    // 0x237b9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x237b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ba0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x237ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ba8: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x237BA8u;
    SET_GPR_U32(ctx, 31, 0x237BB0u);
    ctx->pc = 0x237BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BA8u;
    // 0x237bac: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x237BA8u, 0x237BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BB0u;
label_237bb0:
    // 0x237bb0: 0x2630b460  addiu       $s0, $s1, -0x4BA0
    ctx->pc = 0x237bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947936));
    // 0x237bb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x237bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x237bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bbc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x237BBCu;
    SET_GPR_U32(ctx, 31, 0x237BC4u);
    ctx->pc = 0x237BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BBCu;
    // 0x237bc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x237BBCu, 0x237BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BC4u;
label_237bc4:
    // 0x237bc4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x237bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bcc: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x237BCCu;
    SET_GPR_U32(ctx, 31, 0x237BD4u);
    ctx->pc = 0x237BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BCCu;
    // 0x237bd0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x237BCCu, 0x237BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BD4u;
label_237bd4:
    // 0x237bd4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x237bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x237bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bdc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x237BDCu;
    SET_GPR_U32(ctx, 31, 0x237BE4u);
    ctx->pc = 0x237BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BDCu;
    // 0x237be0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x237BDCu, 0x237BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BE4u;
label_237be4:
    // 0x237be4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x237BE4u;
    {
        const bool branch_taken_0x237be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BE4u;
        // 0x237be8: 0x2630b460  addiu       $s0, $s1, -0x4BA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237be4) {
            ctx->pc = 0x237C1Cu;
            goto label_237c1c;
        }
    }
    ctx->pc = 0x237BECu;
label_237bec:
    // 0x237bec: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x237becu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_237bf0:
    // 0x237bf0: 0x2446b468  addiu       $a2, $v0, -0x4B98
    ctx->pc = 0x237bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x237bf4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x237bf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x237bf8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x237bf8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x237bfc: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x237bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x237c00: 0xa2a40001  sb          $a0, 0x1($s5)
    ctx->pc = 0x237c00u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x237c04: 0x2445b468  addiu       $a1, $v0, -0x4B98
    ctx->pc = 0x237c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x237c08: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x237c08u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x237c0c: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x237c0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x237c10: 0xa3c70000  sb          $a3, 0x0($fp)
    ctx->pc = 0x237c10u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x237c14: 0xa3c30001  sb          $v1, 0x1($fp)
    ctx->pc = 0x237c14u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x237c18: 0x2630b460  addiu       $s0, $s1, -0x4BA0
    ctx->pc = 0x237c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947936));
label_237c1c:
    // 0x237c1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x237c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c24: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x237C24u;
    SET_GPR_U32(ctx, 31, 0x237C2Cu);
    ctx->pc = 0x237C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237C24u;
    // 0x237c28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x237C24u, 0x237C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C2Cu;
label_237c2c:
    // 0x237c2c: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x237c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x237c30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x237c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c34: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x237C34u;
    SET_GPR_U32(ctx, 31, 0x237C3Cu);
    ctx->pc = 0x237C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237C34u;
    // 0x237c38: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x237C34u, 0x237C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C3Cu;
label_237c3c:
    // 0x237c3c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x237C3Cu;
    {
        const bool branch_taken_0x237c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C3Cu;
        // 0x237c40: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237c3c) {
            ctx->pc = 0x237CA0u;
            goto label_237ca0;
        }
    }
    ctx->pc = 0x237C44u;
label_237c44:
    // 0x237c44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x237c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_237c48:
    // 0x237c48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x237c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x237c4c: 0x90a2b470  lbu         $v0, -0x4B90($a1)
    ctx->pc = 0x237c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294947952)));
    // 0x237c50: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x237c50u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x237c54: 0x90a3b470  lbu         $v1, -0x4B90($a1)
    ctx->pc = 0x237c54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294947952)));
    // 0x237c58: 0xa2e30000  sb          $v1, 0x0($s7)
    ctx->pc = 0x237c58u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x237c5c: 0x2483b568  addiu       $v1, $a0, -0x4A98
    ctx->pc = 0x237c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948200));
    // 0x237c60: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x237c60u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B568u));
    // 0x237c64: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x237c64u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B569u));
    // 0x237c68: 0xa2a60000  sb          $a2, 0x0($s5)
    ctx->pc = 0x237c68u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237c6c: 0xa2a70001  sb          $a3, 0x1($s5)
    ctx->pc = 0x237c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x237c70: 0x2482b568  addiu       $v0, $a0, -0x4A98
    ctx->pc = 0x237c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948200));
    // 0x237c74: 0x80450000  lb          $a1, 0x0($v0)
    ctx->pc = 0x237c74u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B568u));
    // 0x237c78: 0x80460001  lb          $a2, 0x1($v0)
    ctx->pc = 0x237c78u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B569u));
    // 0x237c7c: 0xa3c50000  sb          $a1, 0x0($fp)
    ctx->pc = 0x237c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x237c80: 0xa3c60001  sb          $a2, 0x1($fp)
    ctx->pc = 0x237c80u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x237c84: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x237c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x237c88: 0x2482b568  addiu       $v0, $a0, -0x4A98
    ctx->pc = 0x237c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948200));
    // 0x237c8c: 0x80450000  lb          $a1, 0x0($v0)
    ctx->pc = 0x237c8cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B568u));
    // 0x237c90: 0x80460001  lb          $a2, 0x1($v0)
    ctx->pc = 0x237c90u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B569u));
    // 0x237c94: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x237c94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x237c98: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x237c98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x237c9c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x237c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_237ca0:
    // 0x237ca0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x237ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x237ca4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x237ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x237ca8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x237ca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x237cac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x237cacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x237cb0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x237cb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237cb4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x237cb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237cb8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x237cb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237cbc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x237cbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x237CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237CC4u;
        // 0x237cc8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237CCCu;
    // 0x237ccc: 0x0  nop
    ctx->pc = 0x237cccu;
    // NOP
}
