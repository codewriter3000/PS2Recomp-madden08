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

// Function: FUN_0034a068
// Address: 0x34a068 - 0x34a1b4
void FUN_0034a068_0x34a068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034a068_0x34a068");
#endif

    switch (ctx->pc) {
        case 0x34a068u: goto label_34a068;
        case 0x34a06cu: goto label_34a06c;
        case 0x34a070u: goto label_34a070;
        case 0x34a074u: goto label_34a074;
        case 0x34a078u: goto label_34a078;
        case 0x34a07cu: goto label_34a07c;
        case 0x34a080u: goto label_34a080;
        case 0x34a084u: goto label_34a084;
        case 0x34a088u: goto label_34a088;
        case 0x34a08cu: goto label_34a08c;
        case 0x34a090u: goto label_34a090;
        case 0x34a094u: goto label_34a094;
        case 0x34a098u: goto label_34a098;
        case 0x34a09cu: goto label_34a09c;
        case 0x34a0a0u: goto label_34a0a0;
        case 0x34a0a4u: goto label_34a0a4;
        case 0x34a0a8u: goto label_34a0a8;
        case 0x34a0acu: goto label_34a0ac;
        case 0x34a0b0u: goto label_34a0b0;
        case 0x34a0b4u: goto label_34a0b4;
        case 0x34a0b8u: goto label_34a0b8;
        case 0x34a0bcu: goto label_34a0bc;
        case 0x34a0c0u: goto label_34a0c0;
        case 0x34a0c4u: goto label_34a0c4;
        case 0x34a0c8u: goto label_34a0c8;
        case 0x34a0ccu: goto label_34a0cc;
        case 0x34a0d0u: goto label_34a0d0;
        case 0x34a0d4u: goto label_34a0d4;
        case 0x34a0d8u: goto label_34a0d8;
        case 0x34a0dcu: goto label_34a0dc;
        case 0x34a0e0u: goto label_34a0e0;
        case 0x34a0e4u: goto label_34a0e4;
        case 0x34a0e8u: goto label_34a0e8;
        case 0x34a0ecu: goto label_34a0ec;
        case 0x34a0f0u: goto label_34a0f0;
        case 0x34a0f4u: goto label_34a0f4;
        case 0x34a0f8u: goto label_34a0f8;
        case 0x34a0fcu: goto label_34a0fc;
        case 0x34a100u: goto label_34a100;
        case 0x34a104u: goto label_34a104;
        case 0x34a108u: goto label_34a108;
        case 0x34a10cu: goto label_34a10c;
        case 0x34a110u: goto label_34a110;
        case 0x34a114u: goto label_34a114;
        case 0x34a118u: goto label_34a118;
        case 0x34a11cu: goto label_34a11c;
        case 0x34a120u: goto label_34a120;
        case 0x34a124u: goto label_34a124;
        case 0x34a128u: goto label_34a128;
        case 0x34a12cu: goto label_34a12c;
        case 0x34a130u: goto label_34a130;
        case 0x34a134u: goto label_34a134;
        case 0x34a138u: goto label_34a138;
        case 0x34a13cu: goto label_34a13c;
        case 0x34a140u: goto label_34a140;
        case 0x34a144u: goto label_34a144;
        case 0x34a148u: goto label_34a148;
        case 0x34a14cu: goto label_34a14c;
        case 0x34a150u: goto label_34a150;
        case 0x34a154u: goto label_34a154;
        case 0x34a158u: goto label_34a158;
        case 0x34a15cu: goto label_34a15c;
        case 0x34a160u: goto label_34a160;
        case 0x34a164u: goto label_34a164;
        case 0x34a168u: goto label_34a168;
        case 0x34a16cu: goto label_34a16c;
        case 0x34a170u: goto label_34a170;
        case 0x34a174u: goto label_34a174;
        case 0x34a178u: goto label_34a178;
        case 0x34a17cu: goto label_34a17c;
        case 0x34a180u: goto label_34a180;
        case 0x34a184u: goto label_34a184;
        case 0x34a188u: goto label_34a188;
        case 0x34a18cu: goto label_34a18c;
        case 0x34a190u: goto label_34a190;
        case 0x34a194u: goto label_34a194;
        case 0x34a198u: goto label_34a198;
        case 0x34a19cu: goto label_34a19c;
        case 0x34a1a0u: goto label_34a1a0;
        case 0x34a1a4u: goto label_34a1a4;
        case 0x34a1a8u: goto label_34a1a8;
        case 0x34a1acu: goto label_34a1ac;
        case 0x34a1b0u: goto label_34a1b0;
        default: break;
    }

    ctx->pc = 0x34a068u;

label_34a068:
    // 0x34a068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34a068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34a06c:
    // 0x34a06c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34a06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34a070:
    // 0x34a070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a074:
    // 0x34a074: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34a074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a078:
    // 0x34a078: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_34a07c:
    if (ctx->pc == 0x34A07Cu) {
        ctx->pc = 0x34A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A078u;
        // 0x34a07c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A080u;
        goto label_34a080;
    }
    ctx->pc = 0x34A078u;
    {
        const bool branch_taken_0x34a078 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A078u;
        // 0x34a07c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a078) {
            ctx->pc = 0x34A1A0u;
            goto label_34a1a0;
        }
    }
    ctx->pc = 0x34A080u;
label_34a080:
    // 0x34a080: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x34a080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_34a084:
    // 0x34a084: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x34a084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_34a088:
    // 0x34a088: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x34a088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_34a08c:
    // 0x34a08c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_34a090:
    if (ctx->pc == 0x34A090u) {
        ctx->pc = 0x34A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A08Cu;
        // 0x34a090: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A094u;
        goto label_34a094;
    }
    ctx->pc = 0x34A08Cu;
    {
        const bool branch_taken_0x34a08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A08Cu;
        // 0x34a090: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a08c) {
            ctx->pc = 0x34A148u;
            goto label_34a148;
        }
    }
    ctx->pc = 0x34A094u;
label_34a094:
    // 0x34a094: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_34a098:
    if (ctx->pc == 0x34A098u) {
        ctx->pc = 0x34A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A094u;
        // 0x34a098: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A09Cu;
        goto label_34a09c;
    }
    ctx->pc = 0x34A094u;
    {
        const bool branch_taken_0x34a094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A094u;
        // 0x34a098: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a094) {
            ctx->pc = 0x34A0D8u;
            goto label_34a0d8;
        }
    }
    ctx->pc = 0x34A09Cu;
label_34a09c:
    // 0x34a09c: 0x3c026173  lui         $v0, 0x6173
    ctx->pc = 0x34a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
label_34a0a0:
    // 0x34a0a0: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x34a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_34a0a4:
    // 0x34a0a4: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_34a0a8:
    if (ctx->pc == 0x34A0A8u) {
        ctx->pc = 0x34A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0A4u;
        // 0x34a0a8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0ACu;
        goto label_34a0ac;
    }
    ctx->pc = 0x34A0A4u;
    {
        const bool branch_taken_0x34a0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0A4u;
        // 0x34a0a8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0a4) {
            ctx->pc = 0x34A168u;
            goto label_34a168;
        }
    }
    ctx->pc = 0x34A0ACu;
label_34a0ac:
    // 0x34a0ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_34a0b0:
    if (ctx->pc == 0x34A0B0u) {
        ctx->pc = 0x34A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0ACu;
        // 0x34a0b0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0B4u;
        goto label_34a0b4;
    }
    ctx->pc = 0x34A0ACu;
    {
        const bool branch_taken_0x34a0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0ACu;
        // 0x34a0b0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0ac) {
            ctx->pc = 0x34A0C4u;
            goto label_34a0c4;
        }
    }
    ctx->pc = 0x34A0B4u;
label_34a0b4:
    // 0x34a0b4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_34a0b8:
    if (ctx->pc == 0x34A0B8u) {
        ctx->pc = 0x34A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0B4u;
        // 0x34a0b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0BCu;
        goto label_34a0bc;
    }
    ctx->pc = 0x34A0B4u;
    {
        const bool branch_taken_0x34a0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0B4u;
        // 0x34a0b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0b4) {
            ctx->pc = 0x34A104u;
            goto label_34a104;
        }
    }
    ctx->pc = 0x34A0BCu;
label_34a0bc:
    // 0x34a0bc: 0x10000034  b           . + 4 + (0x34 << 2)
label_34a0c0:
    if (ctx->pc == 0x34A0C0u) {
        ctx->pc = 0x34A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0BCu;
        // 0x34a0c0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0C4u;
        goto label_34a0c4;
    }
    ctx->pc = 0x34A0BCu;
    {
        const bool branch_taken_0x34a0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0BCu;
        // 0x34a0c0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0bc) {
            ctx->pc = 0x34A190u;
            goto label_34a190;
        }
    }
    ctx->pc = 0x34A0C4u;
label_34a0c4:
    // 0x34a0c4: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x34a0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_34a0c8:
    // 0x34a0c8: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
label_34a0cc:
    if (ctx->pc == 0x34A0CCu) {
        ctx->pc = 0x34A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0C8u;
        // 0x34a0cc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0D0u;
        goto label_34a0d0;
    }
    ctx->pc = 0x34A0C8u;
    {
        const bool branch_taken_0x34a0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a0c8) {
            ctx->pc = 0x34A0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A0C8u;
            // 0x34a0cc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A160u;
            goto label_34a160;
        }
    }
    ctx->pc = 0x34A0D0u;
label_34a0d0:
    // 0x34a0d0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_34a0d4:
    if (ctx->pc == 0x34A0D4u) {
        ctx->pc = 0x34A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0D0u;
        // 0x34a0d4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0D8u;
        goto label_34a0d8;
    }
    ctx->pc = 0x34A0D0u;
    {
        const bool branch_taken_0x34a0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0D0u;
        // 0x34a0d4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0d0) {
            ctx->pc = 0x34A188u;
            goto label_34a188;
        }
    }
    ctx->pc = 0x34A0D8u;
label_34a0d8:
    // 0x34a0d8: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x34a0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_34a0dc:
    // 0x34a0dc: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_34a0e0:
    if (ctx->pc == 0x34A0E0u) {
        ctx->pc = 0x34A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0DCu;
        // 0x34a0e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0E4u;
        goto label_34a0e4;
    }
    ctx->pc = 0x34A0DCu;
    {
        const bool branch_taken_0x34a0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0DCu;
        // 0x34a0e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0dc) {
            ctx->pc = 0x34A154u;
            goto label_34a154;
        }
    }
    ctx->pc = 0x34A0E4u;
label_34a0e4:
    // 0x34a0e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_34a0e8:
    if (ctx->pc == 0x34A0E8u) {
        ctx->pc = 0x34A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0E4u;
        // 0x34a0e8: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0ECu;
        goto label_34a0ec;
    }
    ctx->pc = 0x34A0E4u;
    {
        const bool branch_taken_0x34a0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0E4u;
        // 0x34a0e8: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0e4) {
            ctx->pc = 0x34A0F0u;
            goto label_34a0f0;
        }
    }
    ctx->pc = 0x34A0ECu;
label_34a0ec:
    // 0x34a0ec: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x34a0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_34a0f0:
    // 0x34a0f0: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x34a0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_34a0f4:
    // 0x34a0f4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_34a0f8:
    if (ctx->pc == 0x34A0F8u) {
        ctx->pc = 0x34A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0F4u;
        // 0x34a0f8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A0FCu;
        goto label_34a0fc;
    }
    ctx->pc = 0x34A0F4u;
    {
        const bool branch_taken_0x34a0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0F4u;
        // 0x34a0f8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0f4) {
            ctx->pc = 0x34A13Cu;
            goto label_34a13c;
        }
    }
    ctx->pc = 0x34A0FCu;
label_34a0fc:
    // 0x34a0fc: 0x10000023  b           . + 4 + (0x23 << 2)
label_34a100:
    if (ctx->pc == 0x34A100u) {
        ctx->pc = 0x34A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0FCu;
        // 0x34a100: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A104u;
        goto label_34a104;
    }
    ctx->pc = 0x34A0FCu;
    {
        const bool branch_taken_0x34a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A0FCu;
        // 0x34a100: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a0fc) {
            ctx->pc = 0x34A18Cu;
            goto label_34a18c;
        }
    }
    ctx->pc = 0x34A104u;
label_34a104:
    // 0x34a104: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a108:
    // 0x34a108: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x34a108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_34a10c:
    // 0x34a10c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a10cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a110:
    // 0x34a110: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a114:
    // 0x34a114: 0x60f809  jalr        $v1
label_34a118:
    if (ctx->pc == 0x34A118u) {
        ctx->pc = 0x34A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A114u;
        // 0x34a118: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A11Cu;
        goto label_34a11c;
    }
    ctx->pc = 0x34A114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A11Cu);
        ctx->pc = 0x34A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A114u;
        // 0x34a118: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A114u, 0x34A11Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A11Cu;
label_34a11c:
    // 0x34a11c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34a11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a120:
    // 0x34a120: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34a120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a124:
    // 0x34a124: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34a124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a128:
    // 0x34a128: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x34a128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_34a12c:
    // 0x34a12c: 0xc0d3114  jal         func_34C450
label_34a130:
    if (ctx->pc == 0x34A130u) {
        ctx->pc = 0x34A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A12Cu;
        // 0x34a130: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A134u;
        goto label_34a134;
    }
    ctx->pc = 0x34A12Cu;
    SET_GPR_U32(ctx, 31, 0x34A134u);
    ctx->pc = 0x34A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A12Cu;
    // 0x34a130: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x34A12Cu, 0x34A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A134u;
label_34a134:
    // 0x34a134: 0x1000001b  b           . + 4 + (0x1B << 2)
label_34a138:
    if (ctx->pc == 0x34A138u) {
        ctx->pc = 0x34A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A134u;
        // 0x34a138: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A13Cu;
        goto label_34a13c;
    }
    ctx->pc = 0x34A134u;
    {
        const bool branch_taken_0x34a134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A134u;
        // 0x34a138: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a134) {
            ctx->pc = 0x34A1A4u;
            goto label_34a1a4;
        }
    }
    ctx->pc = 0x34A13Cu;
label_34a13c:
    // 0x34a13c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34a13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34a140:
    // 0x34a140: 0x1000000b  b           . + 4 + (0xB << 2)
label_34a144:
    if (ctx->pc == 0x34A144u) {
        ctx->pc = 0x34A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A140u;
        // 0x34a144: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A148u;
        goto label_34a148;
    }
    ctx->pc = 0x34A140u;
    {
        const bool branch_taken_0x34a140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A140u;
        // 0x34a144: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a140) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A148u;
label_34a148:
    // 0x34a148: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a14c:
    // 0x34a14c: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a150:
    if (ctx->pc == 0x34A150u) {
        ctx->pc = 0x34A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A14Cu;
        // 0x34a150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A154u;
        goto label_34a154;
    }
    ctx->pc = 0x34A14Cu;
    {
        const bool branch_taken_0x34a14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A14Cu;
        // 0x34a150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a14c) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A154u;
label_34a154:
    // 0x34a154: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a158:
    // 0x34a158: 0x10000005  b           . + 4 + (0x5 << 2)
label_34a15c:
    if (ctx->pc == 0x34A15Cu) {
        ctx->pc = 0x34A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A158u;
        // 0x34a15c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A160u;
        goto label_34a160;
    }
    ctx->pc = 0x34A158u;
    {
        const bool branch_taken_0x34a158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A158u;
        // 0x34a15c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a158) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A160u;
label_34a160:
    // 0x34a160: 0x10000003  b           . + 4 + (0x3 << 2)
label_34a164:
    if (ctx->pc == 0x34A164u) {
        ctx->pc = 0x34A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A160u;
        // 0x34a164: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A168u;
        goto label_34a168;
    }
    ctx->pc = 0x34A160u;
    {
        const bool branch_taken_0x34a160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A160u;
        // 0x34a164: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a160) {
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A168u;
label_34a168:
    // 0x34a168: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a16c:
    // 0x34a16c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34a16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34a170:
    // 0x34a170: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a174:
    // 0x34a174: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a178:
    // 0x34a178: 0x60f809  jalr        $v1
label_34a17c:
    if (ctx->pc == 0x34A17Cu) {
        ctx->pc = 0x34A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A178u;
        // 0x34a17c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A180u;
        goto label_34a180;
    }
    ctx->pc = 0x34A178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A180u);
        ctx->pc = 0x34A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A178u;
        // 0x34a17c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A178u, 0x34A180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A180u;
label_34a180:
    // 0x34a180: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a184:
    if (ctx->pc == 0x34A184u) {
        ctx->pc = 0x34A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A180u;
        // 0x34a184: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A188u;
        goto label_34a188;
    }
    ctx->pc = 0x34A180u;
    {
        const bool branch_taken_0x34a180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A180u;
        // 0x34a184: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a180) {
            ctx->pc = 0x34A1A4u;
            goto label_34a1a4;
        }
    }
    ctx->pc = 0x34A188u;
label_34a188:
    // 0x34a188: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x34a188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_34a18c:
    // 0x34a18c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a190:
    // 0x34a190: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a194:
    // 0x34a194: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a198:
    // 0x34a198: 0x60f809  jalr        $v1
label_34a19c:
    if (ctx->pc == 0x34A19Cu) {
        ctx->pc = 0x34A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A198u;
        // 0x34a19c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1A0u;
        goto label_34a1a0;
    }
    ctx->pc = 0x34A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A1A0u);
        ctx->pc = 0x34A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A198u;
        // 0x34a19c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A198u, 0x34A1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A1A0u;
label_34a1a0:
    // 0x34a1a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34a1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a1a4:
    // 0x34a1a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34a1a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a1a8:
    // 0x34a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a1ac:
    // 0x34a1ac: 0x3e00008  jr          $ra
label_34a1b0:
    if (ctx->pc == 0x34A1B0u) {
        ctx->pc = 0x34A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1ACu;
        // 0x34a1b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1B4u;
        goto label_fallthrough_0x34a1ac;
    }
    ctx->pc = 0x34A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1ACu;
        // 0x34a1b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34a1ac:
    ctx->pc = 0x34A1B4u;
}
