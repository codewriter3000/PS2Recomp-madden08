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

// Function: FUN_00795a80
// Address: 0x795a80 - 0x795d18
void FUN_00795a80_0x795a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00795a80_0x795a80");
#endif

    switch (ctx->pc) {
        case 0x795af8u: goto label_795af8;
        case 0x795b10u: goto label_795b10;
        case 0x795b18u: goto label_795b18;
        case 0x795b3cu: goto label_795b3c;
        case 0x795bbcu: goto label_795bbc;
        case 0x795be0u: goto label_795be0;
        case 0x795c00u: goto label_795c00;
        case 0x795c08u: goto label_795c08;
        case 0x795c40u: goto label_795c40;
        case 0x795c80u: goto label_795c80;
        case 0x795c88u: goto label_795c88;
        case 0x795cd0u: goto label_795cd0;
        case 0x795cdcu: goto label_795cdc;
        default: break;
    }

    ctx->pc = 0x795a80u;

    // 0x795a80: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x795a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x795a84: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x795a84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795a88: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x795a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x795a8c: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x795a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x795a90: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x795a90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795a94: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x795a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x795a98: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x795a98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795a9c: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x795a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x795aa0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x795aa0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795aa4: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x795aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x795aa8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x795aa8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795aac: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x795aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x795ab0: 0x241efff7  addiu       $fp, $zero, -0x9
    ctx->pc = 0x795ab0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x795ab4: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x795ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x795ab8: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x795ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x795abc: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x795abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x795ac0: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x795ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x795ac4: 0xafa60104  sw          $a2, 0x104($sp)
    ctx->pc = 0x795ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 6));
    // 0x795ac8: 0xafa70108  sw          $a3, 0x108($sp)
    ctx->pc = 0x795ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 7));
    // 0x795acc: 0xafa50100  sw          $a1, 0x100($sp)
    ctx->pc = 0x795accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 5));
    // 0x795ad0: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x795ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x795ad4: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x795ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x795ad8: 0x10600083  beqz        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x795AD8u;
    {
        const bool branch_taken_0x795ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x795ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795AD8u;
        // 0x795adc: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795ad8) {
            ctx->pc = 0x795CE8u;
            goto label_795ce8;
        }
    }
    ctx->pc = 0x795AE0u;
    // 0x795ae0: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x795ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x795ae4: 0x74a00a  movz        $s4, $v1, $s4
    ctx->pc = 0x795ae4u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x795ae8: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x795ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x795aec: 0x82f20002  lb          $s2, 0x2($s7)
    ctx->pc = 0x795aecu;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x795af0: 0xc1e54ec  jal         func_7953B0
    ctx->pc = 0x795AF0u;
    SET_GPR_U32(ctx, 31, 0x795AF8u);
    ctx->pc = 0x795AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795AF0u;
    // 0x795af4: 0x82f10003  lb          $s1, 0x3($s7) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7953B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7953B0u, 0x795AF0u, 0x795AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795AF8u;
label_795af8:
    // 0x795af8: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x795af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x795afc: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x795afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x795b00: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x795b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x795b04: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x795b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    // 0x795b08: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x795b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x795b0c: 0x0  nop
    ctx->pc = 0x795b0cu;
    // NOP
label_795b10:
    // 0x795b10: 0xc1e5746  jal         func_795D18
    ctx->pc = 0x795B10u;
    SET_GPR_U32(ctx, 31, 0x795B18u);
    ctx->pc = 0x795B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795B10u;
    // 0x795b14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795D18u, 0x795B10u, 0x795B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795B18u;
label_795b18:
    // 0x795b18: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x795b18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795b1c: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x795b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x795b20: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x795B20u;
    {
        const bool branch_taken_0x795b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795B20u;
        // 0x795b24: 0x93a20008  lbu         $v0, 0x8($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795b20) {
            ctx->pc = 0x795B4Cu;
            goto label_795b4c;
        }
    }
    ctx->pc = 0x795B28u;
    // 0x795b28: 0x87a40000  lh          $a0, 0x0($sp)
    ctx->pc = 0x795b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x795b2c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x795B2Cu;
    {
        const bool branch_taken_0x795b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x795B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795B2Cu;
        // 0x795b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795b2c) {
            ctx->pc = 0x795B44u;
            goto label_795b44;
        }
    }
    ctx->pc = 0x795B34u;
    // 0x795b34: 0xc1e6d3c  jal         func_79B4F0
    ctx->pc = 0x795B34u;
    SET_GPR_U32(ctx, 31, 0x795B3Cu);
    ctx->pc = 0x79B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B4F0u, 0x795B34u, 0x795B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795B3Cu;
label_795b3c:
    // 0x795b3c: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x795b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x795b40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x795b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_795b44:
    // 0x795b44: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x795b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x795b48: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x795b48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
label_795b4c:
    // 0x795b4c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x795b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x795b50: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x795b50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x795b54: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x795b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x795b58: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x795B58u;
    {
        const bool branch_taken_0x795b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795B58u;
        // 0x795b5c: 0x93a20009  lbu         $v0, 0x9($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795b58) {
            ctx->pc = 0x795BE0u;
            goto label_795be0;
        }
    }
    ctx->pc = 0x795B60u;
    // 0x795b60: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x795b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x795b64: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x795b64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x795b68: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x795b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x795b6c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x795B6Cu;
    {
        const bool branch_taken_0x795b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795B6Cu;
        // 0x795b70: 0x93a2000a  lbu         $v0, 0xA($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795b6c) {
            ctx->pc = 0x795BE0u;
            goto label_795be0;
        }
    }
    ctx->pc = 0x795B74u;
    // 0x795b74: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x795b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x795b78: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x795b78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x795b7c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x795b7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x795b80: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x795B80u;
    {
        const bool branch_taken_0x795b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795B80u;
        // 0x795b84: 0x93a2000b  lbu         $v0, 0xB($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795b80) {
            ctx->pc = 0x795BE0u;
            goto label_795be0;
        }
    }
    ctx->pc = 0x795B88u;
    // 0x795b88: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x795b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x795b8c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x795b8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x795b90: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x795b90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x795b94: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x795B94u;
    {
        const bool branch_taken_0x795b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795B94u;
        // 0x795b98: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795b94) {
            ctx->pc = 0x795BE0u;
            goto label_795be0;
        }
    }
    ctx->pc = 0x795B9Cu;
    // 0x795b9c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x795b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795ba0: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x795ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x795ba4: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x795ba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795ba8: 0x8fab0110  lw          $t3, 0x110($sp)
    ctx->pc = 0x795ba8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x795bac: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x795bacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795bb0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x795bb0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795bb4: 0xc1e550a  jal         func_795428
    ctx->pc = 0x795BB4u;
    SET_GPR_U32(ctx, 31, 0x795BBCu);
    ctx->pc = 0x795BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795BB4u;
    // 0x795bb8: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795428u, 0x795BB4u, 0x795BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795BBCu;
label_795bbc:
    // 0x795bbc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x795bbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795bc0: 0x7c0003f  bltz        $fp, . + 4 + (0x3F << 2)
    ctx->pc = 0x795BC0u;
    {
        const bool branch_taken_0x795bc0 = (GPR_S32(ctx, 30) < 0);
        ctx->pc = 0x795BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795BC0u;
        // 0x795bc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795bc0) {
            ctx->pc = 0x795CC0u;
            goto label_795cc0;
        }
    }
    ctx->pc = 0x795BC8u;
    // 0x795bc8: 0xae1e0000  sw          $fp, 0x0($s0)
    ctx->pc = 0x795bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 30));
    // 0x795bcc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x795bccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x795bd0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x795bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x795bd4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x795bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795bd8: 0xc1e69a8  jal         func_79A6A0
    ctx->pc = 0x795BD8u;
    SET_GPR_U32(ctx, 31, 0x795BE0u);
    ctx->pc = 0x795BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795BD8u;
    // 0x795bdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A6A0u, 0x795BD8u, 0x795BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795BE0u;
label_795be0:
    // 0x795be0: 0x16a0ffcb  bnez        $s5, . + 4 + (-0x35 << 2)
    ctx->pc = 0x795BE0u;
    {
        const bool branch_taken_0x795be0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x795BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795BE0u;
        // 0x795be4: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795be0) {
            ctx->pc = 0x795B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795b10;
        }
    }
    ctx->pc = 0x795BE8u;
    // 0x795be8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x795be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795bec: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x795BECu;
    {
        const bool branch_taken_0x795bec = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x795BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795BECu;
        // 0x795bf0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795bec) {
            ctx->pc = 0x795C28u;
            goto label_795c28;
        }
    }
    ctx->pc = 0x795BF4u;
    // 0x795bf4: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x795bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x795bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x795bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795bfc: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x795bfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_795c00:
    // 0x795c00: 0xc1e6c7a  jal         func_79B1E8
    ctx->pc = 0x795C00u;
    SET_GPR_U32(ctx, 31, 0x795C08u);
    ctx->pc = 0x795C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795C00u;
    // 0x795c04: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B1E8u, 0x795C00u, 0x795C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795C08u;
label_795c08:
    // 0x795c08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x795C08u;
    {
        const bool branch_taken_0x795c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795C08u;
        // 0x795c0c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795c08) {
            ctx->pc = 0x795C20u;
            goto label_795c20;
        }
    }
    ctx->pc = 0x795C10u;
    // 0x795c10: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x795c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x795c14: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x795c14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x795c18: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x795c18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x795c1c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x795c1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_795c20:
    // 0x795c20: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x795C20u;
    {
        const bool branch_taken_0x795c20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x795C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795C20u;
        // 0x795c24: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795c20) {
            ctx->pc = 0x795C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795c00;
        }
    }
    ctx->pc = 0x795C28u;
label_795c28:
    // 0x795c28: 0x12600025  beqz        $s3, . + 4 + (0x25 << 2)
    ctx->pc = 0x795C28u;
    {
        const bool branch_taken_0x795c28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x795C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795C28u;
        // 0x795c2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795c28) {
            ctx->pc = 0x795CC0u;
            goto label_795cc0;
        }
    }
    ctx->pc = 0x795C30u;
    // 0x795c30: 0x1662000d  bne         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x795C30u;
    {
        const bool branch_taken_0x795c30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x795c30) {
            ctx->pc = 0x795C68u;
            goto label_795c68;
        }
    }
    ctx->pc = 0x795C38u;
    // 0x795c38: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x795C38u;
    SET_GPR_U32(ctx, 31, 0x795C40u);
    ctx->pc = 0x795C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795C38u;
    // 0x795c3c: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x795C38u, 0x795C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795C40u;
label_795c40:
    // 0x795c40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x795c40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795c44: 0x4600027  bltz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x795C44u;
    {
        const bool branch_taken_0x795c44 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x795C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795C44u;
        // 0x795c48: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795c44) {
            ctx->pc = 0x795CE4u;
            goto label_795ce4;
        }
    }
    ctx->pc = 0x795C4Cu;
    // 0x795c4c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x795c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x795c50: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x795c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x795c54: 0x8c8303cc  lw          $v1, 0x3CC($a0)
    ctx->pc = 0x795c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 972)));
    // 0x795c58: 0x62b021  addu        $s6, $v1, $v0
    ctx->pc = 0x795c58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x795c5c: 0xa2c00027  sb          $zero, 0x27($s6)
    ctx->pc = 0x795c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x795c60: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x795C60u;
    {
        const bool branch_taken_0x795c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795C60u;
        // 0x795c64: 0xa2c00026  sb          $zero, 0x26($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 38), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795c60) {
            ctx->pc = 0x795CE4u;
            goto label_795ce4;
        }
    }
    ctx->pc = 0x795C68u;
label_795c68:
    // 0x795c68: 0x1a600012  blez        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x795C68u;
    {
        const bool branch_taken_0x795c68 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x795C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795C68u;
        // 0x795c6c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795c68) {
            ctx->pc = 0x795CB4u;
            goto label_795cb4;
        }
    }
    ctx->pc = 0x795C70u;
    // 0x795c70: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x795c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795c74: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x795c74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x795c78: 0x24120090  addiu       $s2, $zero, 0x90
    ctx->pc = 0x795c78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x795c7c: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x795c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_795c80:
    // 0x795c80: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x795C80u;
    SET_GPR_U32(ctx, 31, 0x795C88u);
    ctx->pc = 0x795C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795C80u;
    // 0x795c84: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x795C80u, 0x795C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795C88u;
label_795c88:
    // 0x795c88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x795c88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795c8c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x795C8Cu;
    {
        const bool branch_taken_0x795c8c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x795C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795C8Cu;
        // 0x795c90: 0x721818  mult        $v1, $v1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x795c8c) {
            ctx->pc = 0x795CA8u;
            goto label_795ca8;
        }
    }
    ctx->pc = 0x795C94u;
    // 0x795c94: 0x8e6201d4  lw          $v0, 0x1D4($s3)
    ctx->pc = 0x795c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x795c98: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x795c98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x795c9c: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x795c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x795ca0: 0xa2c00027  sb          $zero, 0x27($s6)
    ctx->pc = 0x795ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x795ca4: 0xa2c20026  sb          $v0, 0x26($s6)
    ctx->pc = 0x795ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 38), (uint8_t)GPR_U32(ctx, 2));
label_795ca8:
    // 0x795ca8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x795ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x795cac: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x795CACu;
    {
        const bool branch_taken_0x795cac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x795CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795CACu;
        // 0x795cb0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795cac) {
            ctx->pc = 0x795C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795c80;
        }
    }
    ctx->pc = 0x795CB4u;
label_795cb4:
    // 0x795cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x795cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x795cb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x795CB8u;
    {
        const bool branch_taken_0x795cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795CB8u;
        // 0x795cbc: 0xa2c20027  sb          $v0, 0x27($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 39), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795cb8) {
            ctx->pc = 0x795CE4u;
            goto label_795ce4;
        }
    }
    ctx->pc = 0x795CC0u;
label_795cc0:
    // 0x795cc0: 0x1a600008  blez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x795CC0u;
    {
        const bool branch_taken_0x795cc0 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x795CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795CC0u;
        // 0x795cc4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795cc0) {
            ctx->pc = 0x795CE4u;
            goto label_795ce4;
        }
    }
    ctx->pc = 0x795CC8u;
    // 0x795cc8: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x795cc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x795ccc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x795cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_795cd0:
    // 0x795cd0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x795cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x795cd4: 0xc1e33e6  jal         func_78CF98
    ctx->pc = 0x795CD4u;
    SET_GPR_U32(ctx, 31, 0x795CDCu);
    ctx->pc = 0x795CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795CD4u;
    // 0x795cd8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x795CD4u, 0x795CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795CDCu;
label_795cdc:
    // 0x795cdc: 0x5600fffc  bnel        $s0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x795CDCu;
    {
        const bool branch_taken_0x795cdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x795cdc) {
            ctx->pc = 0x795CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x795CDCu;
            // 0x795ce0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x795CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795cd0;
        }
    }
    ctx->pc = 0x795CE4u;
label_795ce4:
    // 0x795ce4: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x795ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_795ce8:
    // 0x795ce8: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x795ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x795cec: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x795cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x795cf0: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x795cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x795cf4: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x795cf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x795cf8: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x795cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x795cfc: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x795cfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x795d00: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x795d00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x795d04: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x795d04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x795d08: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x795d08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x795d0c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x795d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x795d10: 0x3e00008  jr          $ra
    ctx->pc = 0x795D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x795D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795D10u;
        // 0x795d14: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x795D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x795D18u;
}
