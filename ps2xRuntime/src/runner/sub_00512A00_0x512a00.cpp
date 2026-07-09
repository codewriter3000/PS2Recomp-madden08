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

// Function: sub_00512A00
// Address: 0x512a00 - 0x512cc0
void sub_00512A00_0x512a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00512A00_0x512a00");
#endif

    switch (ctx->pc) {
        case 0x512a24u: goto label_512a24;
        case 0x512a3cu: goto label_512a3c;
        case 0x512a5cu: goto label_512a5c;
        case 0x512abcu: goto label_512abc;
        case 0x512b80u: goto label_512b80;
        case 0x512c98u: goto label_512c98;
        case 0x512ca8u: goto label_512ca8;
        default: break;
    }

    ctx->pc = 0x512a00u;

    // 0x512a00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x512a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x512a04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x512a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x512a08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x512a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x512a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x512a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x512a14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x512a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x512a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x512a1c: 0xc144a5c  jal         func_512970
    ctx->pc = 0x512A1Cu;
    SET_GPR_U32(ctx, 31, 0x512A24u);
    ctx->pc = 0x512A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512A1Cu;
    // 0x512a20: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512970u, 0x512A1Cu, 0x512A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512A24u;
label_512a24:
    // 0x512a24: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x512A24u;
    {
        const bool branch_taken_0x512a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512A24u;
        // 0x512a28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512a24) {
            ctx->pc = 0x512A5Cu;
            goto label_512a5c;
        }
    }
    ctx->pc = 0x512A2Cu;
    // 0x512a2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x512a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a30: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x512a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x512a34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x512A34u;
    SET_GPR_U32(ctx, 31, 0x512A3Cu);
    ctx->pc = 0x512A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512A34u;
    // 0x512a38: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x512A34u, 0x512A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512A3Cu;
label_512a3c:
    // 0x512a3c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x512a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512a40: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x512a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x512a44: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x512a44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x512a48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x512a48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a4c: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x512a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x512a50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x512a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a54: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x512A54u;
    SET_GPR_U32(ctx, 31, 0x512A5Cu);
    ctx->pc = 0x512A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512A54u;
    // 0x512a58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x512A54u, 0x512A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512A5Cu;
label_512a5c:
    // 0x512a5c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x512a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x512a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x512a64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x512a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x512a68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x512a68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x512a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x512a70: 0x3e00008  jr          $ra
    ctx->pc = 0x512A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512A70u;
        // 0x512a74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512A78u;
    // 0x512a78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x512a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x512a7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x512a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x512a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x512a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x512a84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x512a8c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x512a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x512a90: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x512a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x512a94: 0x96020bae  lhu         $v0, 0xBAE($s0)
    ctx->pc = 0x512a94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x512a98: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x512a98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x512a9c: 0x96030ba4  lhu         $v1, 0xBA4($s0)
    ctx->pc = 0x512a9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    // 0x512aa0: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x512aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x512aa4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x512aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512aa8: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x512aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x512aac: 0x10640035  beq         $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x512AACu;
    {
        const bool branch_taken_0x512aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x512AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512AACu;
        // 0x512ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512aac) {
            ctx->pc = 0x512B84u;
            goto label_512b84;
        }
    }
    ctx->pc = 0x512AB4u;
    // 0x512ab4: 0xc1449f8  jal         func_5127E0
    ctx->pc = 0x512AB4u;
    SET_GPR_U32(ctx, 31, 0x512ABCu);
    ctx->pc = 0x512AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512AB4u;
    // 0x512ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5127E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5127E0u, 0x512AB4u, 0x512ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512ABCu;
label_512abc:
    // 0x512abc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x512abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x512ac0: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x512AC0u;
    {
        const bool branch_taken_0x512ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x512AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512AC0u;
        // 0x512ac4: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512ac0) {
            ctx->pc = 0x512B80u;
            goto label_512b80;
        }
    }
    ctx->pc = 0x512AC8u;
    // 0x512ac8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x512ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x512acc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x512accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x512ad0: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x512ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x512ad4: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x512ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x512ad8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512adc: 0x2463004b  addiu       $v1, $v1, 0x4B
    ctx->pc = 0x512adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 75));
    // 0x512ae0: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x512ae0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x512ae4: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x512ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x512ae8: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x512ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x512aec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x512AECu;
    {
        const bool branch_taken_0x512aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x512AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512AECu;
        // 0x512af0: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512aec) {
            ctx->pc = 0x512AF8u;
            goto label_512af8;
        }
    }
    ctx->pc = 0x512AF4u;
    // 0x512af4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x512af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_512af8:
    // 0x512af8: 0xa6030bae  sh          $v1, 0xBAE($s0)
    ctx->pc = 0x512af8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 3));
    // 0x512afc: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x512afcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x512b00: 0x2442ffe7  addiu       $v0, $v0, -0x19
    ctx->pc = 0x512b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967271));
    // 0x512b04: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512b08: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x512b08u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x512b0c: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x512B0Cu;
    {
        const bool branch_taken_0x512b0c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x512B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512B0Cu;
        // 0x512b10: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512b0c) {
            ctx->pc = 0x512B18u;
            goto label_512b18;
        }
    }
    ctx->pc = 0x512B14u;
    // 0x512b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x512b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512b18:
    // 0x512b18: 0x92030150  lbu         $v1, 0x150($s0)
    ctx->pc = 0x512b18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x512b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512b20: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x512b20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x512b24: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x512b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x512b28: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x512b28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x512b2c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x512b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x512b30: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x512b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x512b34: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x512b34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x512b38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x512b38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x512b3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x512b3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512b40: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x512b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x512b44: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x512b44u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512b48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x512b48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512b4c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x512b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x512b50: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x512b50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x512b54: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x512b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x512b58: 0xa6060ba4  sh          $a2, 0xBA4($s0)
    ctx->pc = 0x512b58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 6));
    // 0x512b5c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x512b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x512b60: 0x0  nop
    ctx->pc = 0x512b60u;
    // NOP
    // 0x512b64: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x512b64u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x512b68: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x512b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x512b6c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x512b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512b70: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x512b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x512b74: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x512b74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x512b78: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x512B78u;
    SET_GPR_U32(ctx, 31, 0x512B80u);
    ctx->pc = 0x512B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512B78u;
    // 0x512b7c: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x512B78u, 0x512B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512B80u;
label_512b80:
    // 0x512b80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512b84:
    // 0x512b84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x512b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x512b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x512b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x512b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x512b90: 0x3e00008  jr          $ra
    ctx->pc = 0x512B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512B90u;
        // 0x512b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512B98u;
    // 0x512b98: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x512b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512b9c: 0x24c70150  addiu       $a3, $a2, 0x150
    ctx->pc = 0x512b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 336));
    // 0x512ba0: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x512ba0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x512ba4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x512ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x512ba8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x512ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x512bac: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x512bacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x512bb0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x512bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512bb4: 0x4610011  bgez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x512BB4u;
    {
        const bool branch_taken_0x512bb4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x512BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512BB4u;
        // 0x512bb8: 0xa4e20008  sh          $v0, 0x8($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512bb4) {
            ctx->pc = 0x512BFCu;
            goto label_512bfc;
        }
    }
    ctx->pc = 0x512BBCu;
    // 0x512bbc: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x512bbcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x512bc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x512bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512bc4: 0x8cc501c8  lw          $a1, 0x1C8($a2)
    ctx->pc = 0x512bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
    // 0x512bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512bcc: 0xa4c30bae  sh          $v1, 0xBAE($a2)
    ctx->pc = 0x512bccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2990), (uint16_t)GPR_U32(ctx, 3));
    // 0x512bd0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x512bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x512bd4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x512bd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x512bd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x512bd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512bdc: 0x94e30006  lhu         $v1, 0x6($a3)
    ctx->pc = 0x512bdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x512be0: 0xa0c40214  sb          $a0, 0x214($a2)
    ctx->pc = 0x512be0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x512be4: 0xa4c30ba4  sh          $v1, 0xBA4($a2)
    ctx->pc = 0x512be4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2980), (uint16_t)GPR_U32(ctx, 3));
    // 0x512be8: 0xacc5020c  sw          $a1, 0x20C($a2)
    ctx->pc = 0x512be8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 524), GPR_U32(ctx, 5));
    // 0x512bec: 0xe4c00208  swc1        $f0, 0x208($a2)
    ctx->pc = 0x512becu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 520), bits); }
    // 0x512bf0: 0xa0c00215  sb          $zero, 0x215($a2)
    ctx->pc = 0x512bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x512bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x512BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512BF4u;
        // 0x512bf8: 0xacc50210  sw          $a1, 0x210($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 528), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512BFCu;
label_512bfc:
    // 0x512bfc: 0x90c30150  lbu         $v1, 0x150($a2)
    ctx->pc = 0x512bfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 336)));
    // 0x512c00: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x512c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x512c04: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x512c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x512c08: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x512C08u;
    {
        const bool branch_taken_0x512c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x512C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512C08u;
        // 0x512c0c: 0xa0c30215  sb          $v1, 0x215($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 533), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512c08) {
            ctx->pc = 0x512C30u;
            goto label_512c30;
        }
    }
    ctx->pc = 0x512C10u;
    // 0x512c10: 0x8cc201c8  lw          $v0, 0x1C8($a2)
    ctx->pc = 0x512c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
    // 0x512c14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x512c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512c18: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x512c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x512c1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x512c1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512c20: 0xa0c30214  sb          $v1, 0x214($a2)
    ctx->pc = 0x512c20u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x512c24: 0xe4c00208  swc1        $f0, 0x208($a2)
    ctx->pc = 0x512c24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 520), bits); }
    // 0x512c28: 0xacc2020c  sw          $v0, 0x20C($a2)
    ctx->pc = 0x512c28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 524), GPR_U32(ctx, 2));
    // 0x512c2c: 0xacc20210  sw          $v0, 0x210($a2)
    ctx->pc = 0x512c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 528), GPR_U32(ctx, 2));
label_512c30:
    // 0x512c30: 0x3e00008  jr          $ra
    ctx->pc = 0x512C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512C30u;
        // 0x512c34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512C38u;
    // 0x512c38: 0x24860150  addiu       $a2, $a0, 0x150
    ctx->pc = 0x512c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x512c3c: 0x8c8801c8  lw          $t0, 0x1C8($a0)
    ctx->pc = 0x512c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x512c40: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x512c40u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x512c44: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x512c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512c48: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x512c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x512c4c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x512c4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x512c50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x512c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512c58: 0xa4850bae  sh          $a1, 0xBAE($a0)
    ctx->pc = 0x512c58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2990), (uint16_t)GPR_U32(ctx, 5));
    // 0x512c5c: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x512c5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x512c60: 0xa0870214  sb          $a3, 0x214($a0)
    ctx->pc = 0x512c60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 7));
    // 0x512c64: 0xa4830ba4  sh          $v1, 0xBA4($a0)
    ctx->pc = 0x512c64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2980), (uint16_t)GPR_U32(ctx, 3));
    // 0x512c68: 0xac88020c  sw          $t0, 0x20C($a0)
    ctx->pc = 0x512c68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 8));
    // 0x512c6c: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x512c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
    // 0x512c70: 0xa0800215  sb          $zero, 0x215($a0)
    ctx->pc = 0x512c70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x512c74: 0x3e00008  jr          $ra
    ctx->pc = 0x512C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512C74u;
        // 0x512c78: 0xac880210  sw          $t0, 0x210($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512C7Cu;
    // 0x512c7c: 0x0  nop
    ctx->pc = 0x512c7cu;
    // NOP
    // 0x512c80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x512c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x512c84: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x512c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x512c88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x512c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512c8c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x512c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x512c90: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x512C90u;
    SET_GPR_U32(ctx, 31, 0x512C98u);
    ctx->pc = 0x512C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512C90u;
    // 0x512c94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x512C90u, 0x512C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512C98u;
label_512c98:
    // 0x512c98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x512c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512c9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x512c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512ca0: 0xc151888  jal         func_546220
    ctx->pc = 0x512CA0u;
    SET_GPR_U32(ctx, 31, 0x512CA8u);
    ctx->pc = 0x512CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512CA0u;
    // 0x512ca4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x512CA0u, 0x512CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512CA8u;
label_512ca8:
    // 0x512ca8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x512ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x512cac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512cb0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x512cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x512cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x512CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512CB4u;
        // 0x512cb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512CBCu;
    // 0x512cbc: 0x0  nop
    ctx->pc = 0x512cbcu;
    // NOP
}
