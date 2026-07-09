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

// Function: FUN_0034a1b8
// Address: 0x34a1b8 - 0x34a304
void FUN_0034a1b8_0x34a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034a1b8_0x34a1b8");
#endif

    switch (ctx->pc) {
        case 0x34a1b8u: goto label_34a1b8;
        case 0x34a1bcu: goto label_34a1bc;
        case 0x34a1c0u: goto label_34a1c0;
        case 0x34a1c4u: goto label_34a1c4;
        case 0x34a1c8u: goto label_34a1c8;
        case 0x34a1ccu: goto label_34a1cc;
        case 0x34a1d0u: goto label_34a1d0;
        case 0x34a1d4u: goto label_34a1d4;
        case 0x34a1d8u: goto label_34a1d8;
        case 0x34a1dcu: goto label_34a1dc;
        case 0x34a1e0u: goto label_34a1e0;
        case 0x34a1e4u: goto label_34a1e4;
        case 0x34a1e8u: goto label_34a1e8;
        case 0x34a1ecu: goto label_34a1ec;
        case 0x34a1f0u: goto label_34a1f0;
        case 0x34a1f4u: goto label_34a1f4;
        case 0x34a1f8u: goto label_34a1f8;
        case 0x34a1fcu: goto label_34a1fc;
        case 0x34a200u: goto label_34a200;
        case 0x34a204u: goto label_34a204;
        case 0x34a208u: goto label_34a208;
        case 0x34a20cu: goto label_34a20c;
        case 0x34a210u: goto label_34a210;
        case 0x34a214u: goto label_34a214;
        case 0x34a218u: goto label_34a218;
        case 0x34a21cu: goto label_34a21c;
        case 0x34a220u: goto label_34a220;
        case 0x34a224u: goto label_34a224;
        case 0x34a228u: goto label_34a228;
        case 0x34a22cu: goto label_34a22c;
        case 0x34a230u: goto label_34a230;
        case 0x34a234u: goto label_34a234;
        case 0x34a238u: goto label_34a238;
        case 0x34a23cu: goto label_34a23c;
        case 0x34a240u: goto label_34a240;
        case 0x34a244u: goto label_34a244;
        case 0x34a248u: goto label_34a248;
        case 0x34a24cu: goto label_34a24c;
        case 0x34a250u: goto label_34a250;
        case 0x34a254u: goto label_34a254;
        case 0x34a258u: goto label_34a258;
        case 0x34a25cu: goto label_34a25c;
        case 0x34a260u: goto label_34a260;
        case 0x34a264u: goto label_34a264;
        case 0x34a268u: goto label_34a268;
        case 0x34a26cu: goto label_34a26c;
        case 0x34a270u: goto label_34a270;
        case 0x34a274u: goto label_34a274;
        case 0x34a278u: goto label_34a278;
        case 0x34a27cu: goto label_34a27c;
        case 0x34a280u: goto label_34a280;
        case 0x34a284u: goto label_34a284;
        case 0x34a288u: goto label_34a288;
        case 0x34a28cu: goto label_34a28c;
        case 0x34a290u: goto label_34a290;
        case 0x34a294u: goto label_34a294;
        case 0x34a298u: goto label_34a298;
        case 0x34a29cu: goto label_34a29c;
        case 0x34a2a0u: goto label_34a2a0;
        case 0x34a2a4u: goto label_34a2a4;
        case 0x34a2a8u: goto label_34a2a8;
        case 0x34a2acu: goto label_34a2ac;
        case 0x34a2b0u: goto label_34a2b0;
        case 0x34a2b4u: goto label_34a2b4;
        case 0x34a2b8u: goto label_34a2b8;
        case 0x34a2bcu: goto label_34a2bc;
        case 0x34a2c0u: goto label_34a2c0;
        case 0x34a2c4u: goto label_34a2c4;
        case 0x34a2c8u: goto label_34a2c8;
        case 0x34a2ccu: goto label_34a2cc;
        case 0x34a2d0u: goto label_34a2d0;
        case 0x34a2d4u: goto label_34a2d4;
        case 0x34a2d8u: goto label_34a2d8;
        case 0x34a2dcu: goto label_34a2dc;
        case 0x34a2e0u: goto label_34a2e0;
        case 0x34a2e4u: goto label_34a2e4;
        case 0x34a2e8u: goto label_34a2e8;
        case 0x34a2ecu: goto label_34a2ec;
        case 0x34a2f0u: goto label_34a2f0;
        case 0x34a2f4u: goto label_34a2f4;
        case 0x34a2f8u: goto label_34a2f8;
        case 0x34a2fcu: goto label_34a2fc;
        case 0x34a300u: goto label_34a300;
        default: break;
    }

    ctx->pc = 0x34a1b8u;

label_34a1b8:
    // 0x34a1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34a1bc:
    // 0x34a1bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34a1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34a1c0:
    // 0x34a1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a1c4:
    // 0x34a1c4: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34a1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a1c8:
    // 0x34a1c8: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_34a1cc:
    if (ctx->pc == 0x34A1CCu) {
        ctx->pc = 0x34A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1C8u;
        // 0x34a1cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1D0u;
        goto label_34a1d0;
    }
    ctx->pc = 0x34A1C8u;
    {
        const bool branch_taken_0x34a1c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1C8u;
        // 0x34a1cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1c8) {
            ctx->pc = 0x34A2F0u;
            goto label_34a2f0;
        }
    }
    ctx->pc = 0x34A1D0u;
label_34a1d0:
    // 0x34a1d0: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x34a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_34a1d4:
    // 0x34a1d4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x34a1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_34a1d8:
    // 0x34a1d8: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x34a1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_34a1dc:
    // 0x34a1dc: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_34a1e0:
    if (ctx->pc == 0x34A1E0u) {
        ctx->pc = 0x34A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1DCu;
        // 0x34a1e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1E4u;
        goto label_34a1e4;
    }
    ctx->pc = 0x34A1DCu;
    {
        const bool branch_taken_0x34a1dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1DCu;
        // 0x34a1e0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1dc) {
            ctx->pc = 0x34A298u;
            goto label_34a298;
        }
    }
    ctx->pc = 0x34A1E4u;
label_34a1e4:
    // 0x34a1e4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_34a1e8:
    if (ctx->pc == 0x34A1E8u) {
        ctx->pc = 0x34A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1E4u;
        // 0x34a1e8: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1ECu;
        goto label_34a1ec;
    }
    ctx->pc = 0x34A1E4u;
    {
        const bool branch_taken_0x34a1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1E4u;
        // 0x34a1e8: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1e4) {
            ctx->pc = 0x34A228u;
            goto label_34a228;
        }
    }
    ctx->pc = 0x34A1ECu;
label_34a1ec:
    // 0x34a1ec: 0x3c026173  lui         $v0, 0x6173
    ctx->pc = 0x34a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
label_34a1f0:
    // 0x34a1f0: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x34a1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_34a1f4:
    // 0x34a1f4: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_34a1f8:
    if (ctx->pc == 0x34A1F8u) {
        ctx->pc = 0x34A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1F4u;
        // 0x34a1f8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A1FCu;
        goto label_34a1fc;
    }
    ctx->pc = 0x34A1F4u;
    {
        const bool branch_taken_0x34a1f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1F4u;
        // 0x34a1f8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1f4) {
            ctx->pc = 0x34A2B8u;
            goto label_34a2b8;
        }
    }
    ctx->pc = 0x34A1FCu;
label_34a1fc:
    // 0x34a1fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_34a200:
    if (ctx->pc == 0x34A200u) {
        ctx->pc = 0x34A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1FCu;
        // 0x34a200: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A204u;
        goto label_34a204;
    }
    ctx->pc = 0x34A1FCu;
    {
        const bool branch_taken_0x34a1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1FCu;
        // 0x34a200: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1fc) {
            ctx->pc = 0x34A214u;
            goto label_34a214;
        }
    }
    ctx->pc = 0x34A204u;
label_34a204:
    // 0x34a204: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_34a208:
    if (ctx->pc == 0x34A208u) {
        ctx->pc = 0x34A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A204u;
        // 0x34a208: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A20Cu;
        goto label_34a20c;
    }
    ctx->pc = 0x34A204u;
    {
        const bool branch_taken_0x34a204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A204u;
        // 0x34a208: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a204) {
            ctx->pc = 0x34A254u;
            goto label_34a254;
        }
    }
    ctx->pc = 0x34A20Cu;
label_34a20c:
    // 0x34a20c: 0x10000034  b           . + 4 + (0x34 << 2)
label_34a210:
    if (ctx->pc == 0x34A210u) {
        ctx->pc = 0x34A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A20Cu;
        // 0x34a210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A214u;
        goto label_34a214;
    }
    ctx->pc = 0x34A20Cu;
    {
        const bool branch_taken_0x34a20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A20Cu;
        // 0x34a210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a20c) {
            ctx->pc = 0x34A2E0u;
            goto label_34a2e0;
        }
    }
    ctx->pc = 0x34A214u;
label_34a214:
    // 0x34a214: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x34a214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_34a218:
    // 0x34a218: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
label_34a21c:
    if (ctx->pc == 0x34A21Cu) {
        ctx->pc = 0x34A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A218u;
        // 0x34a21c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A220u;
        goto label_34a220;
    }
    ctx->pc = 0x34A218u;
    {
        const bool branch_taken_0x34a218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a218) {
            ctx->pc = 0x34A21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A218u;
            // 0x34a21c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A2B0u;
            goto label_34a2b0;
        }
    }
    ctx->pc = 0x34A220u;
label_34a220:
    // 0x34a220: 0x1000002d  b           . + 4 + (0x2D << 2)
label_34a224:
    if (ctx->pc == 0x34A224u) {
        ctx->pc = 0x34A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A220u;
        // 0x34a224: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A228u;
        goto label_34a228;
    }
    ctx->pc = 0x34A220u;
    {
        const bool branch_taken_0x34a220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A220u;
        // 0x34a224: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a220) {
            ctx->pc = 0x34A2D8u;
            goto label_34a2d8;
        }
    }
    ctx->pc = 0x34A228u;
label_34a228:
    // 0x34a228: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x34a228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_34a22c:
    // 0x34a22c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_34a230:
    if (ctx->pc == 0x34A230u) {
        ctx->pc = 0x34A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A22Cu;
        // 0x34a230: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A234u;
        goto label_34a234;
    }
    ctx->pc = 0x34A22Cu;
    {
        const bool branch_taken_0x34a22c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A22Cu;
        // 0x34a230: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a22c) {
            ctx->pc = 0x34A2A4u;
            goto label_34a2a4;
        }
    }
    ctx->pc = 0x34A234u;
label_34a234:
    // 0x34a234: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_34a238:
    if (ctx->pc == 0x34A238u) {
        ctx->pc = 0x34A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A234u;
        // 0x34a238: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A23Cu;
        goto label_34a23c;
    }
    ctx->pc = 0x34A234u;
    {
        const bool branch_taken_0x34a234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A234u;
        // 0x34a238: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a234) {
            ctx->pc = 0x34A240u;
            goto label_34a240;
        }
    }
    ctx->pc = 0x34A23Cu;
label_34a23c:
    // 0x34a23c: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x34a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_34a240:
    // 0x34a240: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x34a240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_34a244:
    // 0x34a244: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_34a248:
    if (ctx->pc == 0x34A248u) {
        ctx->pc = 0x34A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A244u;
        // 0x34a248: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A24Cu;
        goto label_34a24c;
    }
    ctx->pc = 0x34A244u;
    {
        const bool branch_taken_0x34a244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A244u;
        // 0x34a248: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a244) {
            ctx->pc = 0x34A28Cu;
            goto label_34a28c;
        }
    }
    ctx->pc = 0x34A24Cu;
label_34a24c:
    // 0x34a24c: 0x10000023  b           . + 4 + (0x23 << 2)
label_34a250:
    if (ctx->pc == 0x34A250u) {
        ctx->pc = 0x34A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A24Cu;
        // 0x34a250: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A254u;
        goto label_34a254;
    }
    ctx->pc = 0x34A24Cu;
    {
        const bool branch_taken_0x34a24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A24Cu;
        // 0x34a250: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a24c) {
            ctx->pc = 0x34A2DCu;
            goto label_34a2dc;
        }
    }
    ctx->pc = 0x34A254u;
label_34a254:
    // 0x34a254: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a258:
    // 0x34a258: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x34a258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_34a25c:
    // 0x34a25c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a25cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a260:
    // 0x34a260: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a264:
    // 0x34a264: 0x60f809  jalr        $v1
label_34a268:
    if (ctx->pc == 0x34A268u) {
        ctx->pc = 0x34A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A264u;
        // 0x34a268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A26Cu;
        goto label_34a26c;
    }
    ctx->pc = 0x34A264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A26Cu);
        ctx->pc = 0x34A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A264u;
        // 0x34a268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A264u, 0x34A26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A26Cu;
label_34a26c:
    // 0x34a26c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34a26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a270:
    // 0x34a270: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34a270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a274:
    // 0x34a274: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34a274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a278:
    // 0x34a278: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x34a278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_34a27c:
    // 0x34a27c: 0xc0d3114  jal         func_34C450
label_34a280:
    if (ctx->pc == 0x34A280u) {
        ctx->pc = 0x34A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A27Cu;
        // 0x34a280: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A284u;
        goto label_34a284;
    }
    ctx->pc = 0x34A27Cu;
    SET_GPR_U32(ctx, 31, 0x34A284u);
    ctx->pc = 0x34A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A27Cu;
    // 0x34a280: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x34A27Cu, 0x34A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A284u;
label_34a284:
    // 0x34a284: 0x1000001b  b           . + 4 + (0x1B << 2)
label_34a288:
    if (ctx->pc == 0x34A288u) {
        ctx->pc = 0x34A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A284u;
        // 0x34a288: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A28Cu;
        goto label_34a28c;
    }
    ctx->pc = 0x34A284u;
    {
        const bool branch_taken_0x34a284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A284u;
        // 0x34a288: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a284) {
            ctx->pc = 0x34A2F4u;
            goto label_34a2f4;
        }
    }
    ctx->pc = 0x34A28Cu;
label_34a28c:
    // 0x34a28c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34a290:
    // 0x34a290: 0x1000000b  b           . + 4 + (0xB << 2)
label_34a294:
    if (ctx->pc == 0x34A294u) {
        ctx->pc = 0x34A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A290u;
        // 0x34a294: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A298u;
        goto label_34a298;
    }
    ctx->pc = 0x34A290u;
    {
        const bool branch_taken_0x34a290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A290u;
        // 0x34a294: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a290) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A298u;
label_34a298:
    // 0x34a298: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a29c:
    // 0x34a29c: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a2a0:
    if (ctx->pc == 0x34A2A0u) {
        ctx->pc = 0x34A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A29Cu;
        // 0x34a2a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2A4u;
        goto label_34a2a4;
    }
    ctx->pc = 0x34A29Cu;
    {
        const bool branch_taken_0x34a29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A29Cu;
        // 0x34a2a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a29c) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A2A4u;
label_34a2a4:
    // 0x34a2a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a2a8:
    // 0x34a2a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_34a2ac:
    if (ctx->pc == 0x34A2ACu) {
        ctx->pc = 0x34A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2A8u;
        // 0x34a2ac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2B0u;
        goto label_34a2b0;
    }
    ctx->pc = 0x34A2A8u;
    {
        const bool branch_taken_0x34a2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2A8u;
        // 0x34a2ac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a2a8) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A2B0u;
label_34a2b0:
    // 0x34a2b0: 0x10000003  b           . + 4 + (0x3 << 2)
label_34a2b4:
    if (ctx->pc == 0x34A2B4u) {
        ctx->pc = 0x34A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2B0u;
        // 0x34a2b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2B8u;
        goto label_34a2b8;
    }
    ctx->pc = 0x34A2B0u;
    {
        const bool branch_taken_0x34a2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2B0u;
        // 0x34a2b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a2b0) {
            ctx->pc = 0x34A2C0u;
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A2B8u;
label_34a2b8:
    // 0x34a2b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a2bc:
    // 0x34a2bc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34a2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34a2c0:
    // 0x34a2c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a2c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a2c4:
    // 0x34a2c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a2c8:
    // 0x34a2c8: 0x60f809  jalr        $v1
label_34a2cc:
    if (ctx->pc == 0x34A2CCu) {
        ctx->pc = 0x34A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2C8u;
        // 0x34a2cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2D0u;
        goto label_34a2d0;
    }
    ctx->pc = 0x34A2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A2D0u);
        ctx->pc = 0x34A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2C8u;
        // 0x34a2cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A2C8u, 0x34A2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A2D0u;
label_34a2d0:
    // 0x34a2d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_34a2d4:
    if (ctx->pc == 0x34A2D4u) {
        ctx->pc = 0x34A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2D0u;
        // 0x34a2d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2D8u;
        goto label_34a2d8;
    }
    ctx->pc = 0x34A2D0u;
    {
        const bool branch_taken_0x34a2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2D0u;
        // 0x34a2d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a2d0) {
            ctx->pc = 0x34A2F4u;
            goto label_34a2f4;
        }
    }
    ctx->pc = 0x34A2D8u;
label_34a2d8:
    // 0x34a2d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x34a2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_34a2dc:
    // 0x34a2dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a2e0:
    // 0x34a2e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a2e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a2e4:
    // 0x34a2e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a2e8:
    // 0x34a2e8: 0x60f809  jalr        $v1
label_34a2ec:
    if (ctx->pc == 0x34A2ECu) {
        ctx->pc = 0x34A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2E8u;
        // 0x34a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A2F0u;
        goto label_34a2f0;
    }
    ctx->pc = 0x34A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A2F0u);
        ctx->pc = 0x34A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2E8u;
        // 0x34a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A2E8u, 0x34A2F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A2F0u;
label_34a2f0:
    // 0x34a2f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34a2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a2f4:
    // 0x34a2f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34a2f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a2f8:
    // 0x34a2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a2fc:
    // 0x34a2fc: 0x3e00008  jr          $ra
label_34a300:
    if (ctx->pc == 0x34A300u) {
        ctx->pc = 0x34A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2FCu;
        // 0x34a300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A304u;
        goto label_fallthrough_0x34a2fc;
    }
    ctx->pc = 0x34A2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A2FCu;
        // 0x34a300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34a2fc:
    ctx->pc = 0x34A304u;
}
