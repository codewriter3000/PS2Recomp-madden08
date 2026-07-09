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

// Function: FUN_003009a8
// Address: 0x3009a8 - 0x300b04
void FUN_003009a8_0x3009a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003009a8_0x3009a8");
#endif

    switch (ctx->pc) {
        case 0x3009a8u: goto label_3009a8;
        case 0x3009acu: goto label_3009ac;
        case 0x3009b0u: goto label_3009b0;
        case 0x3009b4u: goto label_3009b4;
        case 0x3009b8u: goto label_3009b8;
        case 0x3009bcu: goto label_3009bc;
        case 0x3009c0u: goto label_3009c0;
        case 0x3009c4u: goto label_3009c4;
        case 0x3009c8u: goto label_3009c8;
        case 0x3009ccu: goto label_3009cc;
        case 0x3009d0u: goto label_3009d0;
        case 0x3009d4u: goto label_3009d4;
        case 0x3009d8u: goto label_3009d8;
        case 0x3009dcu: goto label_3009dc;
        case 0x3009e0u: goto label_3009e0;
        case 0x3009e4u: goto label_3009e4;
        case 0x3009e8u: goto label_3009e8;
        case 0x3009ecu: goto label_3009ec;
        case 0x3009f0u: goto label_3009f0;
        case 0x3009f4u: goto label_3009f4;
        case 0x3009f8u: goto label_3009f8;
        case 0x3009fcu: goto label_3009fc;
        case 0x300a00u: goto label_300a00;
        case 0x300a04u: goto label_300a04;
        case 0x300a08u: goto label_300a08;
        case 0x300a0cu: goto label_300a0c;
        case 0x300a10u: goto label_300a10;
        case 0x300a14u: goto label_300a14;
        case 0x300a18u: goto label_300a18;
        case 0x300a1cu: goto label_300a1c;
        case 0x300a20u: goto label_300a20;
        case 0x300a24u: goto label_300a24;
        case 0x300a28u: goto label_300a28;
        case 0x300a2cu: goto label_300a2c;
        case 0x300a30u: goto label_300a30;
        case 0x300a34u: goto label_300a34;
        case 0x300a38u: goto label_300a38;
        case 0x300a3cu: goto label_300a3c;
        case 0x300a40u: goto label_300a40;
        case 0x300a44u: goto label_300a44;
        case 0x300a48u: goto label_300a48;
        case 0x300a4cu: goto label_300a4c;
        case 0x300a50u: goto label_300a50;
        case 0x300a54u: goto label_300a54;
        case 0x300a58u: goto label_300a58;
        case 0x300a5cu: goto label_300a5c;
        case 0x300a60u: goto label_300a60;
        case 0x300a64u: goto label_300a64;
        case 0x300a68u: goto label_300a68;
        case 0x300a6cu: goto label_300a6c;
        case 0x300a70u: goto label_300a70;
        case 0x300a74u: goto label_300a74;
        case 0x300a78u: goto label_300a78;
        case 0x300a7cu: goto label_300a7c;
        case 0x300a80u: goto label_300a80;
        case 0x300a84u: goto label_300a84;
        case 0x300a88u: goto label_300a88;
        case 0x300a8cu: goto label_300a8c;
        case 0x300a90u: goto label_300a90;
        case 0x300a94u: goto label_300a94;
        case 0x300a98u: goto label_300a98;
        case 0x300a9cu: goto label_300a9c;
        case 0x300aa0u: goto label_300aa0;
        case 0x300aa4u: goto label_300aa4;
        case 0x300aa8u: goto label_300aa8;
        case 0x300aacu: goto label_300aac;
        case 0x300ab0u: goto label_300ab0;
        case 0x300ab4u: goto label_300ab4;
        case 0x300ab8u: goto label_300ab8;
        case 0x300abcu: goto label_300abc;
        case 0x300ac0u: goto label_300ac0;
        case 0x300ac4u: goto label_300ac4;
        case 0x300ac8u: goto label_300ac8;
        case 0x300accu: goto label_300acc;
        case 0x300ad0u: goto label_300ad0;
        case 0x300ad4u: goto label_300ad4;
        case 0x300ad8u: goto label_300ad8;
        case 0x300adcu: goto label_300adc;
        case 0x300ae0u: goto label_300ae0;
        case 0x300ae4u: goto label_300ae4;
        case 0x300ae8u: goto label_300ae8;
        case 0x300aecu: goto label_300aec;
        case 0x300af0u: goto label_300af0;
        case 0x300af4u: goto label_300af4;
        case 0x300af8u: goto label_300af8;
        case 0x300afcu: goto label_300afc;
        case 0x300b00u: goto label_300b00;
        default: break;
    }

    ctx->pc = 0x3009a8u;

label_3009a8:
    // 0x3009a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3009a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3009ac:
    // 0x3009ac: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3009acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3009b0:
    // 0x3009b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3009b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3009b4:
    // 0x3009b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3009b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3009b8:
    // 0x3009b8: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3009b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3009bc:
    // 0x3009bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3009bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3009c0:
    // 0x3009c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3009c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3009c4:
    // 0x3009c4: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_3009c8:
    if (ctx->pc == 0x3009C8u) {
        ctx->pc = 0x3009C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3009C4u;
        // 0x3009c8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3009CCu;
        goto label_3009cc;
    }
    ctx->pc = 0x3009C4u;
    {
        const bool branch_taken_0x3009c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3009C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3009C4u;
        // 0x3009c8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3009c4) {
            ctx->pc = 0x300A50u;
            goto label_300a50;
        }
    }
    ctx->pc = 0x3009CCu;
label_3009cc:
    // 0x3009cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3009ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3009d0:
    // 0x3009d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3009d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3009d4:
    // 0x3009d4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3009d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3009d8:
    // 0x3009d8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3009d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3009dc:
    // 0x3009dc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3009dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3009e0:
    // 0x3009e0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3009e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3009e4:
    // 0x3009e4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x3009e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_3009e8:
    // 0x3009e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3009e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3009ec:
    // 0x3009ec: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3009ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3009f0:
    // 0x3009f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3009f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3009f4:
    // 0x3009f4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3009f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3009f8:
    // 0x3009f8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3009fc:
    if (ctx->pc == 0x3009FCu) {
        ctx->pc = 0x3009FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3009F8u;
        // 0x3009fc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A00u;
        goto label_300a00;
    }
    ctx->pc = 0x3009F8u;
    {
        const bool branch_taken_0x3009f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3009f8) {
            ctx->pc = 0x3009FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3009F8u;
            // 0x3009fc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300A14u;
            goto label_300a14;
        }
    }
    ctx->pc = 0x300A00u;
label_300a00:
    // 0x300a00: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x300a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_300a04:
    // 0x300a04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x300a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_300a08:
    // 0x300a08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x300a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_300a0c:
    // 0x300a0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_300a10:
    if (ctx->pc == 0x300A10u) {
        ctx->pc = 0x300A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A0Cu;
        // 0x300a10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A14u;
        goto label_300a14;
    }
    ctx->pc = 0x300A0Cu;
    {
        const bool branch_taken_0x300a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A0Cu;
        // 0x300a10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300a0c) {
            ctx->pc = 0x300A28u;
            goto label_300a28;
        }
    }
    ctx->pc = 0x300A14u;
label_300a14:
    // 0x300a14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_300a18:
    // 0x300a18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x300a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_300a1c:
    // 0x300a1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x300a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_300a20:
    // 0x300a20: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x300a20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_300a24:
    // 0x300a24: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x300a24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_300a28:
    // 0x300a28: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x300a28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_300a2c:
    // 0x300a2c: 0xc0c9d22  jal         func_327488
label_300a30:
    if (ctx->pc == 0x300A30u) {
        ctx->pc = 0x300A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A2Cu;
        // 0x300a30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A34u;
        goto label_300a34;
    }
    ctx->pc = 0x300A2Cu;
    SET_GPR_U32(ctx, 31, 0x300A34u);
    ctx->pc = 0x300A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A2Cu;
    // 0x300a30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x300A2Cu, 0x300A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A34u;
label_300a34:
    // 0x300a34: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_300a38:
    if (ctx->pc == 0x300A38u) {
        ctx->pc = 0x300A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A34u;
        // 0x300a38: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A3Cu;
        goto label_300a3c;
    }
    ctx->pc = 0x300A34u;
    {
        const bool branch_taken_0x300a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300a34) {
            ctx->pc = 0x300A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300A34u;
            // 0x300a38: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300A6Cu;
            goto label_300a6c;
        }
    }
    ctx->pc = 0x300A3Cu;
label_300a3c:
    // 0x300a3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_300a40:
    // 0x300a40: 0xc0c7c90  jal         func_31F240
label_300a44:
    if (ctx->pc == 0x300A44u) {
        ctx->pc = 0x300A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A40u;
        // 0x300a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A48u;
        goto label_300a48;
    }
    ctx->pc = 0x300A40u;
    SET_GPR_U32(ctx, 31, 0x300A48u);
    ctx->pc = 0x300A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A40u;
    // 0x300a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x300A40u, 0x300A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A48u;
label_300a48:
    // 0x300a48: 0x10000008  b           . + 4 + (0x8 << 2)
label_300a4c:
    if (ctx->pc == 0x300A4Cu) {
        ctx->pc = 0x300A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A48u;
        // 0x300a4c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A50u;
        goto label_300a50;
    }
    ctx->pc = 0x300A48u;
    {
        const bool branch_taken_0x300a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A48u;
        // 0x300a4c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300a48) {
            ctx->pc = 0x300A6Cu;
            goto label_300a6c;
        }
    }
    ctx->pc = 0x300A50u;
label_300a50:
    // 0x300a50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300a54:
    // 0x300a54: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x300a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_300a58:
    // 0x300a58: 0x40f809  jalr        $v0
label_300a5c:
    if (ctx->pc == 0x300A5Cu) {
        ctx->pc = 0x300A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A58u;
        // 0x300a5c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A60u;
        goto label_300a60;
    }
    ctx->pc = 0x300A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300A60u);
        ctx->pc = 0x300A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A58u;
        // 0x300a5c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300A58u, 0x300A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300A60u;
label_300a60:
    // 0x300a60: 0xc0c4dba  jal         func_3136E8
label_300a64:
    if (ctx->pc == 0x300A64u) {
        ctx->pc = 0x300A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A60u;
        // 0x300a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A68u;
        goto label_300a68;
    }
    ctx->pc = 0x300A60u;
    SET_GPR_U32(ctx, 31, 0x300A68u);
    ctx->pc = 0x300A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A60u;
    // 0x300a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x300A60u, 0x300A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A68u;
label_300a68:
    // 0x300a68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x300a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300a6c:
    // 0x300a6c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x300a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_300a70:
    // 0x300a70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x300a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_300a74:
    // 0x300a74: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x300a74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_300a78:
    // 0x300a78: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x300a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_300a7c:
    // 0x300a7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x300a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_300a80:
    // 0x300a80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x300a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_300a84:
    // 0x300a84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x300a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_300a88:
    // 0x300a88: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x300a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_300a8c:
    // 0x300a8c: 0xc0bf946  jal         func_2FE518
label_300a90:
    if (ctx->pc == 0x300A90u) {
        ctx->pc = 0x300A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A8Cu;
        // 0x300a90: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300A94u;
        goto label_300a94;
    }
    ctx->pc = 0x300A8Cu;
    SET_GPR_U32(ctx, 31, 0x300A94u);
    ctx->pc = 0x300A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A8Cu;
    // 0x300a90: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE518u, 0x300A8Cu, 0x300A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A94u;
label_300a94:
    // 0x300a94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x300a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_300a98:
    // 0x300a98: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x300a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_300a9c:
    // 0x300a9c: 0xc0c9d30  jal         func_3274C0
label_300aa0:
    if (ctx->pc == 0x300AA0u) {
        ctx->pc = 0x300AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300A9Cu;
        // 0x300aa0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300AA4u;
        goto label_300aa4;
    }
    ctx->pc = 0x300A9Cu;
    SET_GPR_U32(ctx, 31, 0x300AA4u);
    ctx->pc = 0x300AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A9Cu;
    // 0x300aa0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x300A9Cu, 0x300AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300AA4u;
label_300aa4:
    // 0x300aa4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x300aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_300aa8:
    // 0x300aa8: 0xc0c9d5e  jal         func_327578
label_300aac:
    if (ctx->pc == 0x300AACu) {
        ctx->pc = 0x300AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300AA8u;
        // 0x300aac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300AB0u;
        goto label_300ab0;
    }
    ctx->pc = 0x300AA8u;
    SET_GPR_U32(ctx, 31, 0x300AB0u);
    ctx->pc = 0x300AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300AA8u;
    // 0x300aac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x300AA8u, 0x300AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300AB0u;
label_300ab0:
    // 0x300ab0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x300ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_300ab4:
    // 0x300ab4: 0xc0c9d42  jal         func_327508
label_300ab8:
    if (ctx->pc == 0x300AB8u) {
        ctx->pc = 0x300AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300AB4u;
        // 0x300ab8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300ABCu;
        goto label_300abc;
    }
    ctx->pc = 0x300AB4u;
    SET_GPR_U32(ctx, 31, 0x300ABCu);
    ctx->pc = 0x300AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300AB4u;
    // 0x300ab8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x300AB4u, 0x300ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300ABCu;
label_300abc:
    // 0x300abc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x300abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_300ac0:
    // 0x300ac0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x300ac0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_300ac4:
    // 0x300ac4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x300ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_300ac8:
    // 0x300ac8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x300ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_300acc:
    // 0x300acc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_300ad0:
    if (ctx->pc == 0x300AD0u) {
        ctx->pc = 0x300AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300ACCu;
        // 0x300ad0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300AD4u;
        goto label_300ad4;
    }
    ctx->pc = 0x300ACCu;
    {
        const bool branch_taken_0x300acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x300AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300ACCu;
        // 0x300ad0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300acc) {
            ctx->pc = 0x300AE8u;
            goto label_300ae8;
        }
    }
    ctx->pc = 0x300AD4u;
label_300ad4:
    // 0x300ad4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x300ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_300ad8:
    // 0x300ad8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x300ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_300adc:
    // 0x300adc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x300adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_300ae0:
    // 0x300ae0: 0xa0f809  jalr        $a1
label_300ae4:
    if (ctx->pc == 0x300AE4u) {
        ctx->pc = 0x300AE8u;
        goto label_300ae8;
    }
    ctx->pc = 0x300AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x300AE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300AE0u, 0x300AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300AE8u;
label_300ae8:
    // 0x300ae8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x300ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_300aec:
    // 0x300aec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x300aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_300af0:
    // 0x300af0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x300af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_300af4:
    // 0x300af4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x300af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_300af8:
    // 0x300af8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x300af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_300afc:
    // 0x300afc: 0x3e00008  jr          $ra
label_300b00:
    if (ctx->pc == 0x300B00u) {
        ctx->pc = 0x300B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300AFCu;
        // 0x300b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300B04u;
        goto label_fallthrough_0x300afc;
    }
    ctx->pc = 0x300AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300AFCu;
        // 0x300b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x300afc:
    ctx->pc = 0x300B04u;
}
