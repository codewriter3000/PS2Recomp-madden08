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

// Function: FUN_002ebf90
// Address: 0x2ebf90 - 0x2ec10c
void FUN_002ebf90_0x2ebf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ebf90_0x2ebf90");
#endif

    switch (ctx->pc) {
        case 0x2ebf90u: goto label_2ebf90;
        case 0x2ebf94u: goto label_2ebf94;
        case 0x2ebf98u: goto label_2ebf98;
        case 0x2ebf9cu: goto label_2ebf9c;
        case 0x2ebfa0u: goto label_2ebfa0;
        case 0x2ebfa4u: goto label_2ebfa4;
        case 0x2ebfa8u: goto label_2ebfa8;
        case 0x2ebfacu: goto label_2ebfac;
        case 0x2ebfb0u: goto label_2ebfb0;
        case 0x2ebfb4u: goto label_2ebfb4;
        case 0x2ebfb8u: goto label_2ebfb8;
        case 0x2ebfbcu: goto label_2ebfbc;
        case 0x2ebfc0u: goto label_2ebfc0;
        case 0x2ebfc4u: goto label_2ebfc4;
        case 0x2ebfc8u: goto label_2ebfc8;
        case 0x2ebfccu: goto label_2ebfcc;
        case 0x2ebfd0u: goto label_2ebfd0;
        case 0x2ebfd4u: goto label_2ebfd4;
        case 0x2ebfd8u: goto label_2ebfd8;
        case 0x2ebfdcu: goto label_2ebfdc;
        case 0x2ebfe0u: goto label_2ebfe0;
        case 0x2ebfe4u: goto label_2ebfe4;
        case 0x2ebfe8u: goto label_2ebfe8;
        case 0x2ebfecu: goto label_2ebfec;
        case 0x2ebff0u: goto label_2ebff0;
        case 0x2ebff4u: goto label_2ebff4;
        case 0x2ebff8u: goto label_2ebff8;
        case 0x2ebffcu: goto label_2ebffc;
        case 0x2ec000u: goto label_2ec000;
        case 0x2ec004u: goto label_2ec004;
        case 0x2ec008u: goto label_2ec008;
        case 0x2ec00cu: goto label_2ec00c;
        case 0x2ec010u: goto label_2ec010;
        case 0x2ec014u: goto label_2ec014;
        case 0x2ec018u: goto label_2ec018;
        case 0x2ec01cu: goto label_2ec01c;
        case 0x2ec020u: goto label_2ec020;
        case 0x2ec024u: goto label_2ec024;
        case 0x2ec028u: goto label_2ec028;
        case 0x2ec02cu: goto label_2ec02c;
        case 0x2ec030u: goto label_2ec030;
        case 0x2ec034u: goto label_2ec034;
        case 0x2ec038u: goto label_2ec038;
        case 0x2ec03cu: goto label_2ec03c;
        case 0x2ec040u: goto label_2ec040;
        case 0x2ec044u: goto label_2ec044;
        case 0x2ec048u: goto label_2ec048;
        case 0x2ec04cu: goto label_2ec04c;
        case 0x2ec050u: goto label_2ec050;
        case 0x2ec054u: goto label_2ec054;
        case 0x2ec058u: goto label_2ec058;
        case 0x2ec05cu: goto label_2ec05c;
        case 0x2ec060u: goto label_2ec060;
        case 0x2ec064u: goto label_2ec064;
        case 0x2ec068u: goto label_2ec068;
        case 0x2ec06cu: goto label_2ec06c;
        case 0x2ec070u: goto label_2ec070;
        case 0x2ec074u: goto label_2ec074;
        case 0x2ec078u: goto label_2ec078;
        case 0x2ec07cu: goto label_2ec07c;
        case 0x2ec080u: goto label_2ec080;
        case 0x2ec084u: goto label_2ec084;
        case 0x2ec088u: goto label_2ec088;
        case 0x2ec08cu: goto label_2ec08c;
        case 0x2ec090u: goto label_2ec090;
        case 0x2ec094u: goto label_2ec094;
        case 0x2ec098u: goto label_2ec098;
        case 0x2ec09cu: goto label_2ec09c;
        case 0x2ec0a0u: goto label_2ec0a0;
        case 0x2ec0a4u: goto label_2ec0a4;
        case 0x2ec0a8u: goto label_2ec0a8;
        case 0x2ec0acu: goto label_2ec0ac;
        case 0x2ec0b0u: goto label_2ec0b0;
        case 0x2ec0b4u: goto label_2ec0b4;
        case 0x2ec0b8u: goto label_2ec0b8;
        case 0x2ec0bcu: goto label_2ec0bc;
        case 0x2ec0c0u: goto label_2ec0c0;
        case 0x2ec0c4u: goto label_2ec0c4;
        case 0x2ec0c8u: goto label_2ec0c8;
        case 0x2ec0ccu: goto label_2ec0cc;
        case 0x2ec0d0u: goto label_2ec0d0;
        case 0x2ec0d4u: goto label_2ec0d4;
        case 0x2ec0d8u: goto label_2ec0d8;
        case 0x2ec0dcu: goto label_2ec0dc;
        case 0x2ec0e0u: goto label_2ec0e0;
        case 0x2ec0e4u: goto label_2ec0e4;
        case 0x2ec0e8u: goto label_2ec0e8;
        case 0x2ec0ecu: goto label_2ec0ec;
        case 0x2ec0f0u: goto label_2ec0f0;
        case 0x2ec0f4u: goto label_2ec0f4;
        case 0x2ec0f8u: goto label_2ec0f8;
        case 0x2ec0fcu: goto label_2ec0fc;
        case 0x2ec100u: goto label_2ec100;
        case 0x2ec104u: goto label_2ec104;
        case 0x2ec108u: goto label_2ec108;
        default: break;
    }

    ctx->pc = 0x2ebf90u;

label_2ebf90:
    // 0x2ebf90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ebf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ebf94:
    // 0x2ebf94: 0x2402ff00  addiu       $v0, $zero, -0x100
    ctx->pc = 0x2ebf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
label_2ebf98:
    // 0x2ebf98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ebf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ebf9c:
    // 0x2ebf9c: 0x421024  and         $v0, $v0, $v0
    ctx->pc = 0x2ebf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 2));
label_2ebfa0:
    // 0x2ebfa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ebfa4:
    // 0x2ebfa4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x2ebfa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_2ebfa8:
    // 0x2ebfa8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x2ebfa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_2ebfac:
    // 0x2ebfac: 0x34e700ff  ori         $a3, $a3, 0xFF
    ctx->pc = 0x2ebfacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)255);
label_2ebfb0:
    // 0x2ebfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ebfb4:
    // 0x2ebfb4: 0x3c09ff00  lui         $t1, 0xFF00
    ctx->pc = 0x2ebfb4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
label_2ebfb8:
    // 0x2ebfb8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x2ebfb8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
label_2ebfbc:
    // 0x2ebfbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ebfbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebfc0:
    // 0x2ebfc0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2ebfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2ebfc4:
    // 0x2ebfc4: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x2ebfc4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebfc8:
    // 0x2ebfc8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ebfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ebfcc:
    // 0x2ebfcc: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x2ebfccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebfd0:
    // 0x2ebfd0: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x2ebfd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
label_2ebfd4:
    // 0x2ebfd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ebfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ebfd8:
    // 0x2ebfd8: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x2ebfd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_2ebfdc:
    // 0x2ebfdc: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x2ebfdcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebfe0:
    // 0x2ebfe0: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x2ebfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_2ebfe4:
    // 0x2ebfe4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x2ebfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_2ebfe8:
    // 0x2ebfe8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ebfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ebfec:
    // 0x2ebfec: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x2ebfecu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebff0:
    // 0x2ebff0: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x2ebff0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_2ebff4:
    // 0x2ebff4: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x2ebff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
label_2ebff8:
    // 0x2ebff8: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x2ebff8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_2ebffc:
    // 0x2ebffc: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x2ebffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
label_2ec000:
    // 0x2ec000: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x2ec000u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_2ec004:
    // 0x2ec004: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ec004u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ec008:
    // 0x2ec008: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x2ec008u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_2ec00c:
    // 0x2ec00c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x2ec00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_2ec010:
    // 0x2ec010: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2ec010u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2ec014:
    // 0x2ec014: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ec014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ec018:
    // 0x2ec018: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x2ec018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
label_2ec01c:
    // 0x2ec01c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2ec01cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2ec020:
    // 0x2ec020: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ec024:
    if (ctx->pc == 0x2EC024u) {
        ctx->pc = 0x2EC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC020u;
        // 0x2ec024: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC028u;
        goto label_2ec028;
    }
    ctx->pc = 0x2EC020u;
    {
        const bool branch_taken_0x2ec020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC020u;
        // 0x2ec024: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec020) {
            ctx->pc = 0x2EC090u;
            goto label_2ec090;
        }
    }
    ctx->pc = 0x2EC028u;
label_2ec028:
    // 0x2ec028: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ec028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec02c:
    // 0x2ec02c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ec02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ec030:
    // 0x2ec030: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ec030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ec034:
    // 0x2ec034: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ec034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ec038:
    // 0x2ec038: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ec038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ec03c:
    // 0x2ec03c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ec03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ec040:
    // 0x2ec040: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2ec040u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2ec044:
    // 0x2ec044: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ec044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ec048:
    // 0x2ec048: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ec048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ec04c:
    // 0x2ec04c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ec04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ec050:
    // 0x2ec050: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ec050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ec054:
    // 0x2ec054: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ec058:
    if (ctx->pc == 0x2EC058u) {
        ctx->pc = 0x2EC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC054u;
        // 0x2ec058: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC05Cu;
        goto label_2ec05c;
    }
    ctx->pc = 0x2EC054u;
    {
        const bool branch_taken_0x2ec054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec054) {
            ctx->pc = 0x2EC058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC054u;
            // 0x2ec058: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC070u;
            goto label_2ec070;
        }
    }
    ctx->pc = 0x2EC05Cu;
label_2ec05c:
    // 0x2ec05c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ec05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ec060:
    // 0x2ec060: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ec060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ec064:
    // 0x2ec064: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ec064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ec068:
    // 0x2ec068: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ec06c:
    if (ctx->pc == 0x2EC06Cu) {
        ctx->pc = 0x2EC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC068u;
        // 0x2ec06c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC070u;
        goto label_2ec070;
    }
    ctx->pc = 0x2EC068u;
    {
        const bool branch_taken_0x2ec068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC068u;
        // 0x2ec06c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec068) {
            ctx->pc = 0x2EC084u;
            goto label_2ec084;
        }
    }
    ctx->pc = 0x2EC070u;
label_2ec070:
    // 0x2ec070: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ec070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ec074:
    // 0x2ec074: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ec074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ec078:
    // 0x2ec078: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ec078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ec07c:
    // 0x2ec07c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ec07cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ec080:
    // 0x2ec080: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ec080u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ec084:
    // 0x2ec084: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2ec084u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2ec088:
    // 0x2ec088: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ec08c:
    if (ctx->pc == 0x2EC08Cu) {
        ctx->pc = 0x2EC08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC088u;
        // 0x2ec08c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC090u;
        goto label_2ec090;
    }
    ctx->pc = 0x2EC088u;
    {
        const bool branch_taken_0x2ec088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC088u;
        // 0x2ec08c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec088) {
            ctx->pc = 0x2EC0C4u;
            goto label_2ec0c4;
        }
    }
    ctx->pc = 0x2EC090u;
label_2ec090:
    // 0x2ec090: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ec090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ec094:
    // 0x2ec094: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ec094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ec098:
    // 0x2ec098: 0x40f809  jalr        $v0
label_2ec09c:
    if (ctx->pc == 0x2EC09Cu) {
        ctx->pc = 0x2EC09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC098u;
        // 0x2ec09c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC0A0u;
        goto label_2ec0a0;
    }
    ctx->pc = 0x2EC098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC0A0u);
        ctx->pc = 0x2EC09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC098u;
        // 0x2ec09c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC098u, 0x2EC0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC0A0u;
label_2ec0a0:
    // 0x2ec0a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ec0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec0a4:
    // 0x2ec0a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2ec0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2ec0a8:
    // 0x2ec0a8: 0xc0ca318  jal         func_328C60
label_2ec0ac:
    if (ctx->pc == 0x2EC0ACu) {
        ctx->pc = 0x2EC0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC0A8u;
        // 0x2ec0ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC0B0u;
        goto label_2ec0b0;
    }
    ctx->pc = 0x2EC0A8u;
    SET_GPR_U32(ctx, 31, 0x2EC0B0u);
    ctx->pc = 0x2EC0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC0A8u;
    // 0x2ec0ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EC0A8u, 0x2EC0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC0B0u;
label_2ec0b0:
    // 0x2ec0b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ec0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ec0b4:
    // 0x2ec0b4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2ec0b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2ec0b8:
    // 0x2ec0b8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2ec0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2ec0bc:
    // 0x2ec0bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ec0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec0c0:
    // 0x2ec0c0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ec0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ec0c4:
    // 0x2ec0c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ec0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ec0c8:
    // 0x2ec0c8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ec0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ec0cc:
    // 0x2ec0cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ec0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ec0d0:
    // 0x2ec0d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ec0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ec0d4:
    // 0x2ec0d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ec0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ec0d8:
    // 0x2ec0d8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ec0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ec0dc:
    // 0x2ec0dc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ec0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ec0e0:
    // 0x2ec0e0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ec0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec0e4:
    // 0x2ec0e4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ec0e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec0e8:
    // 0x2ec0e8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ec0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ec0ec:
    // 0x2ec0ec: 0x60f809  jalr        $v1
label_2ec0f0:
    if (ctx->pc == 0x2EC0F0u) {
        ctx->pc = 0x2EC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC0ECu;
        // 0x2ec0f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC0F4u;
        goto label_2ec0f4;
    }
    ctx->pc = 0x2EC0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC0F4u);
        ctx->pc = 0x2EC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC0ECu;
        // 0x2ec0f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC0ECu, 0x2EC0F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC0F4u;
label_2ec0f4:
    // 0x2ec0f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ec0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ec0f8:
    // 0x2ec0f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ec0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec0fc:
    // 0x2ec0fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec100:
    // 0x2ec100: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x2ec100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2ec104:
    // 0x2ec104: 0x3e00008  jr          $ra
label_2ec108:
    if (ctx->pc == 0x2EC108u) {
        ctx->pc = 0x2EC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC104u;
        // 0x2ec108: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC10Cu;
        goto label_fallthrough_0x2ec104;
    }
    ctx->pc = 0x2EC104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC104u;
        // 0x2ec108: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ec104:
    ctx->pc = 0x2EC10Cu;
}
