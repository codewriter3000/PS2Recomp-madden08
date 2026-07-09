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

// Function: FUN_002dffb8
// Address: 0x2dffb8 - 0x2e011c
void FUN_002dffb8_0x2dffb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002dffb8_0x2dffb8");
#endif

    switch (ctx->pc) {
        case 0x2dffb8u: goto label_2dffb8;
        case 0x2dffbcu: goto label_2dffbc;
        case 0x2dffc0u: goto label_2dffc0;
        case 0x2dffc4u: goto label_2dffc4;
        case 0x2dffc8u: goto label_2dffc8;
        case 0x2dffccu: goto label_2dffcc;
        case 0x2dffd0u: goto label_2dffd0;
        case 0x2dffd4u: goto label_2dffd4;
        case 0x2dffd8u: goto label_2dffd8;
        case 0x2dffdcu: goto label_2dffdc;
        case 0x2dffe0u: goto label_2dffe0;
        case 0x2dffe4u: goto label_2dffe4;
        case 0x2dffe8u: goto label_2dffe8;
        case 0x2dffecu: goto label_2dffec;
        case 0x2dfff0u: goto label_2dfff0;
        case 0x2dfff4u: goto label_2dfff4;
        case 0x2dfff8u: goto label_2dfff8;
        case 0x2dfffcu: goto label_2dfffc;
        case 0x2e0000u: goto label_2e0000;
        case 0x2e0004u: goto label_2e0004;
        case 0x2e0008u: goto label_2e0008;
        case 0x2e000cu: goto label_2e000c;
        case 0x2e0010u: goto label_2e0010;
        case 0x2e0014u: goto label_2e0014;
        case 0x2e0018u: goto label_2e0018;
        case 0x2e001cu: goto label_2e001c;
        case 0x2e0020u: goto label_2e0020;
        case 0x2e0024u: goto label_2e0024;
        case 0x2e0028u: goto label_2e0028;
        case 0x2e002cu: goto label_2e002c;
        case 0x2e0030u: goto label_2e0030;
        case 0x2e0034u: goto label_2e0034;
        case 0x2e0038u: goto label_2e0038;
        case 0x2e003cu: goto label_2e003c;
        case 0x2e0040u: goto label_2e0040;
        case 0x2e0044u: goto label_2e0044;
        case 0x2e0048u: goto label_2e0048;
        case 0x2e004cu: goto label_2e004c;
        case 0x2e0050u: goto label_2e0050;
        case 0x2e0054u: goto label_2e0054;
        case 0x2e0058u: goto label_2e0058;
        case 0x2e005cu: goto label_2e005c;
        case 0x2e0060u: goto label_2e0060;
        case 0x2e0064u: goto label_2e0064;
        case 0x2e0068u: goto label_2e0068;
        case 0x2e006cu: goto label_2e006c;
        case 0x2e0070u: goto label_2e0070;
        case 0x2e0074u: goto label_2e0074;
        case 0x2e0078u: goto label_2e0078;
        case 0x2e007cu: goto label_2e007c;
        case 0x2e0080u: goto label_2e0080;
        case 0x2e0084u: goto label_2e0084;
        case 0x2e0088u: goto label_2e0088;
        case 0x2e008cu: goto label_2e008c;
        case 0x2e0090u: goto label_2e0090;
        case 0x2e0094u: goto label_2e0094;
        case 0x2e0098u: goto label_2e0098;
        case 0x2e009cu: goto label_2e009c;
        case 0x2e00a0u: goto label_2e00a0;
        case 0x2e00a4u: goto label_2e00a4;
        case 0x2e00a8u: goto label_2e00a8;
        case 0x2e00acu: goto label_2e00ac;
        case 0x2e00b0u: goto label_2e00b0;
        case 0x2e00b4u: goto label_2e00b4;
        case 0x2e00b8u: goto label_2e00b8;
        case 0x2e00bcu: goto label_2e00bc;
        case 0x2e00c0u: goto label_2e00c0;
        case 0x2e00c4u: goto label_2e00c4;
        case 0x2e00c8u: goto label_2e00c8;
        case 0x2e00ccu: goto label_2e00cc;
        case 0x2e00d0u: goto label_2e00d0;
        case 0x2e00d4u: goto label_2e00d4;
        case 0x2e00d8u: goto label_2e00d8;
        case 0x2e00dcu: goto label_2e00dc;
        case 0x2e00e0u: goto label_2e00e0;
        case 0x2e00e4u: goto label_2e00e4;
        case 0x2e00e8u: goto label_2e00e8;
        case 0x2e00ecu: goto label_2e00ec;
        case 0x2e00f0u: goto label_2e00f0;
        case 0x2e00f4u: goto label_2e00f4;
        case 0x2e00f8u: goto label_2e00f8;
        case 0x2e00fcu: goto label_2e00fc;
        case 0x2e0100u: goto label_2e0100;
        case 0x2e0104u: goto label_2e0104;
        case 0x2e0108u: goto label_2e0108;
        case 0x2e010cu: goto label_2e010c;
        case 0x2e0110u: goto label_2e0110;
        case 0x2e0114u: goto label_2e0114;
        case 0x2e0118u: goto label_2e0118;
        default: break;
    }

    ctx->pc = 0x2dffb8u;

label_2dffb8:
    // 0x2dffb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2dffb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2dffbc:
    // 0x2dffbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2dffbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2dffc0:
    // 0x2dffc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dffc4:
    // 0x2dffc4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2dffc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2dffc8:
    // 0x2dffc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2dffc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dffcc:
    // 0x2dffcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dffccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2dffd0:
    // 0x2dffd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dffd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dffd4:
    // 0x2dffd4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dffd8:
    // 0x2dffd8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2dffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2dffdc:
    // 0x2dffdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dffe0:
    // 0x2dffe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dffe4:
    // 0x2dffe4: 0xc0c5bf0  jal         func_316FC0
label_2dffe8:
    if (ctx->pc == 0x2DFFE8u) {
        ctx->pc = 0x2DFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFE4u;
        // 0x2dffe8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFFECu;
        goto label_2dffec;
    }
    ctx->pc = 0x2DFFE4u;
    SET_GPR_U32(ctx, 31, 0x2DFFECu);
    ctx->pc = 0x2DFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFFE4u;
    // 0x2dffe8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FC0u, 0x2DFFE4u, 0x2DFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFFECu;
label_2dffec:
    // 0x2dffec: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dffecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfff0:
    // 0x2dfff0: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfff0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfff4:
    // 0x2dfff4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2dfff8:
    if (ctx->pc == 0x2DFFF8u) {
        ctx->pc = 0x2DFFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFF4u;
        // 0x2dfff8: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFFFCu;
        goto label_2dfffc;
    }
    ctx->pc = 0x2DFFF4u;
    {
        const bool branch_taken_0x2dfff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFFF4u;
        // 0x2dfff8: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfff4) {
            ctx->pc = 0x2E0064u;
            goto label_2e0064;
        }
    }
    ctx->pc = 0x2DFFFCu;
label_2dfffc:
    // 0x2dfffc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0000:
    // 0x2e0000: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0004:
    // 0x2e0004: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0008:
    // 0x2e0008: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e000c:
    // 0x2e000c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e000cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0010:
    // 0x2e0010: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0014:
    // 0x2e0014: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e0014u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e0018:
    // 0x2e0018: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e001c:
    // 0x2e001c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e001cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0020:
    // 0x2e0020: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0024:
    // 0x2e0024: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0028:
    // 0x2e0028: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e002c:
    if (ctx->pc == 0x2E002Cu) {
        ctx->pc = 0x2E002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0028u;
        // 0x2e002c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0030u;
        goto label_2e0030;
    }
    ctx->pc = 0x2E0028u;
    {
        const bool branch_taken_0x2e0028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0028) {
            ctx->pc = 0x2E002Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0028u;
            // 0x2e002c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0044u;
            goto label_2e0044;
        }
    }
    ctx->pc = 0x2E0030u;
label_2e0030:
    // 0x2e0030: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0034:
    // 0x2e0034: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0038:
    // 0x2e0038: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e003c:
    // 0x2e003c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0040:
    if (ctx->pc == 0x2E0040u) {
        ctx->pc = 0x2E0040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E003Cu;
        // 0x2e0040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0044u;
        goto label_2e0044;
    }
    ctx->pc = 0x2E003Cu;
    {
        const bool branch_taken_0x2e003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E003Cu;
        // 0x2e0040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e003c) {
            ctx->pc = 0x2E0058u;
            goto label_2e0058;
        }
    }
    ctx->pc = 0x2E0044u;
label_2e0044:
    // 0x2e0044: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0048:
    // 0x2e0048: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e004c:
    // 0x2e004c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e004cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0050:
    // 0x2e0050: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0054:
    // 0x2e0054: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0054u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0058:
    // 0x2e0058: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e005c:
    // 0x2e005c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0060:
    if (ctx->pc == 0x2E0060u) {
        ctx->pc = 0x2E0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E005Cu;
        // 0x2e0060: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0064u;
        goto label_2e0064;
    }
    ctx->pc = 0x2E005Cu;
    {
        const bool branch_taken_0x2e005c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E005Cu;
        // 0x2e0060: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e005c) {
            ctx->pc = 0x2E0098u;
            goto label_2e0098;
        }
    }
    ctx->pc = 0x2E0064u;
label_2e0064:
    // 0x2e0064: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0068:
    // 0x2e0068: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e006c:
    // 0x2e006c: 0x40f809  jalr        $v0
label_2e0070:
    if (ctx->pc == 0x2E0070u) {
        ctx->pc = 0x2E0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E006Cu;
        // 0x2e0070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0074u;
        goto label_2e0074;
    }
    ctx->pc = 0x2E006Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0074u);
        ctx->pc = 0x2E0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E006Cu;
        // 0x2e0070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E006Cu, 0x2E0074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0074u;
label_2e0074:
    // 0x2e0074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0078:
    // 0x2e0078: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e0078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e007c:
    // 0x2e007c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e007cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0080:
    // 0x2e0080: 0xc0ca318  jal         func_328C60
label_2e0084:
    if (ctx->pc == 0x2E0084u) {
        ctx->pc = 0x2E0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0080u;
        // 0x2e0084: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0088u;
        goto label_2e0088;
    }
    ctx->pc = 0x2E0080u;
    SET_GPR_U32(ctx, 31, 0x2E0088u);
    ctx->pc = 0x2E0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0080u;
    // 0x2e0084: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0080u, 0x2E0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0088u;
label_2e0088:
    // 0x2e0088: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e008c:
    // 0x2e008c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e008cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0090:
    // 0x2e0090: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e0090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e0094:
    // 0x2e0094: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0098:
    // 0x2e0098: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e009c:
    // 0x2e009c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e00a0:
    if (ctx->pc == 0x2E00A0u) {
        ctx->pc = 0x2E00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E009Cu;
        // 0x2e00a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E00A4u;
        goto label_2e00a4;
    }
    ctx->pc = 0x2E009Cu;
    {
        const bool branch_taken_0x2e009c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E009Cu;
        // 0x2e00a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e009c) {
            ctx->pc = 0x2E00D0u;
            goto label_2e00d0;
        }
    }
    ctx->pc = 0x2E00A4u;
label_2e00a4:
    // 0x2e00a4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e00a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e00a8:
    // 0x2e00a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e00ac:
    // 0x2e00ac: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e00acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e00b0:
    // 0x2e00b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e00b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e00b4:
    // 0x2e00b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e00b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e00b8:
    // 0x2e00b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e00b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e00bc:
    // 0x2e00bc: 0xa0f809  jalr        $a1
label_2e00c0:
    if (ctx->pc == 0x2E00C0u) {
        ctx->pc = 0x2E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00BCu;
        // 0x2e00c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E00C4u;
        goto label_2e00c4;
    }
    ctx->pc = 0x2E00BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E00C4u);
        ctx->pc = 0x2E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00BCu;
        // 0x2e00c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E00BCu, 0x2E00C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E00C4u;
label_2e00c4:
    // 0x2e00c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e00c8:
    // 0x2e00c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e00c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e00cc:
    // 0x2e00cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e00ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e00d0:
    // 0x2e00d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e00d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e00d4:
    // 0x2e00d4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e00d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e00d8:
    // 0x2e00d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e00dc:
    // 0x2e00dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e00e0:
    // 0x2e00e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e00e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e00e4:
    // 0x2e00e4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e00e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e00e8:
    // 0x2e00e8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e00e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e00ec:
    // 0x2e00ec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e00f0:
    // 0x2e00f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e00f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e00f4:
    // 0x2e00f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e00f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e00f8:
    // 0x2e00f8: 0x60f809  jalr        $v1
label_2e00fc:
    if (ctx->pc == 0x2E00FCu) {
        ctx->pc = 0x2E00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00F8u;
        // 0x2e00fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0100u;
        goto label_2e0100;
    }
    ctx->pc = 0x2E00F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0100u);
        ctx->pc = 0x2E00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00F8u;
        // 0x2e00fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E00F8u, 0x2E0100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0100u;
label_2e0100:
    // 0x2e0100: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e0100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0104:
    // 0x2e0104: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e0104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0108:
    // 0x2e0108: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e0108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e010c:
    // 0x2e010c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e010cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0110:
    // 0x2e0110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e0110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0114:
    // 0x2e0114: 0x3e00008  jr          $ra
label_2e0118:
    if (ctx->pc == 0x2E0118u) {
        ctx->pc = 0x2E0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0114u;
        // 0x2e0118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E011Cu;
        goto label_fallthrough_0x2e0114;
    }
    ctx->pc = 0x2E0114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0114u;
        // 0x2e0118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e0114:
    ctx->pc = 0x2E011Cu;
}
