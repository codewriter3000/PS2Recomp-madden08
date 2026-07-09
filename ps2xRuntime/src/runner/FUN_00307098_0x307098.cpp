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

// Function: FUN_00307098
// Address: 0x307098 - 0x307228
void FUN_00307098_0x307098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00307098_0x307098");
#endif

    switch (ctx->pc) {
        case 0x307098u: goto label_307098;
        case 0x30709cu: goto label_30709c;
        case 0x3070a0u: goto label_3070a0;
        case 0x3070a4u: goto label_3070a4;
        case 0x3070a8u: goto label_3070a8;
        case 0x3070acu: goto label_3070ac;
        case 0x3070b0u: goto label_3070b0;
        case 0x3070b4u: goto label_3070b4;
        case 0x3070b8u: goto label_3070b8;
        case 0x3070bcu: goto label_3070bc;
        case 0x3070c0u: goto label_3070c0;
        case 0x3070c4u: goto label_3070c4;
        case 0x3070c8u: goto label_3070c8;
        case 0x3070ccu: goto label_3070cc;
        case 0x3070d0u: goto label_3070d0;
        case 0x3070d4u: goto label_3070d4;
        case 0x3070d8u: goto label_3070d8;
        case 0x3070dcu: goto label_3070dc;
        case 0x3070e0u: goto label_3070e0;
        case 0x3070e4u: goto label_3070e4;
        case 0x3070e8u: goto label_3070e8;
        case 0x3070ecu: goto label_3070ec;
        case 0x3070f0u: goto label_3070f0;
        case 0x3070f4u: goto label_3070f4;
        case 0x3070f8u: goto label_3070f8;
        case 0x3070fcu: goto label_3070fc;
        case 0x307100u: goto label_307100;
        case 0x307104u: goto label_307104;
        case 0x307108u: goto label_307108;
        case 0x30710cu: goto label_30710c;
        case 0x307110u: goto label_307110;
        case 0x307114u: goto label_307114;
        case 0x307118u: goto label_307118;
        case 0x30711cu: goto label_30711c;
        case 0x307120u: goto label_307120;
        case 0x307124u: goto label_307124;
        case 0x307128u: goto label_307128;
        case 0x30712cu: goto label_30712c;
        case 0x307130u: goto label_307130;
        case 0x307134u: goto label_307134;
        case 0x307138u: goto label_307138;
        case 0x30713cu: goto label_30713c;
        case 0x307140u: goto label_307140;
        case 0x307144u: goto label_307144;
        case 0x307148u: goto label_307148;
        case 0x30714cu: goto label_30714c;
        case 0x307150u: goto label_307150;
        case 0x307154u: goto label_307154;
        case 0x307158u: goto label_307158;
        case 0x30715cu: goto label_30715c;
        case 0x307160u: goto label_307160;
        case 0x307164u: goto label_307164;
        case 0x307168u: goto label_307168;
        case 0x30716cu: goto label_30716c;
        case 0x307170u: goto label_307170;
        case 0x307174u: goto label_307174;
        case 0x307178u: goto label_307178;
        case 0x30717cu: goto label_30717c;
        case 0x307180u: goto label_307180;
        case 0x307184u: goto label_307184;
        case 0x307188u: goto label_307188;
        case 0x30718cu: goto label_30718c;
        case 0x307190u: goto label_307190;
        case 0x307194u: goto label_307194;
        case 0x307198u: goto label_307198;
        case 0x30719cu: goto label_30719c;
        case 0x3071a0u: goto label_3071a0;
        case 0x3071a4u: goto label_3071a4;
        case 0x3071a8u: goto label_3071a8;
        case 0x3071acu: goto label_3071ac;
        case 0x3071b0u: goto label_3071b0;
        case 0x3071b4u: goto label_3071b4;
        case 0x3071b8u: goto label_3071b8;
        case 0x3071bcu: goto label_3071bc;
        case 0x3071c0u: goto label_3071c0;
        case 0x3071c4u: goto label_3071c4;
        case 0x3071c8u: goto label_3071c8;
        case 0x3071ccu: goto label_3071cc;
        case 0x3071d0u: goto label_3071d0;
        case 0x3071d4u: goto label_3071d4;
        case 0x3071d8u: goto label_3071d8;
        case 0x3071dcu: goto label_3071dc;
        case 0x3071e0u: goto label_3071e0;
        case 0x3071e4u: goto label_3071e4;
        case 0x3071e8u: goto label_3071e8;
        case 0x3071ecu: goto label_3071ec;
        case 0x3071f0u: goto label_3071f0;
        case 0x3071f4u: goto label_3071f4;
        case 0x3071f8u: goto label_3071f8;
        case 0x3071fcu: goto label_3071fc;
        case 0x307200u: goto label_307200;
        case 0x307204u: goto label_307204;
        case 0x307208u: goto label_307208;
        case 0x30720cu: goto label_30720c;
        case 0x307210u: goto label_307210;
        case 0x307214u: goto label_307214;
        case 0x307218u: goto label_307218;
        case 0x30721cu: goto label_30721c;
        case 0x307220u: goto label_307220;
        case 0x307224u: goto label_307224;
        default: break;
    }

    ctx->pc = 0x307098u;

label_307098:
    // 0x307098: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x307098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_30709c:
    // 0x30709c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x30709cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3070a0:
    // 0x3070a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3070a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3070a4:
    // 0x3070a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3070a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3070a8:
    // 0x3070a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3070a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3070ac:
    // 0x3070ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3070acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3070b0:
    // 0x3070b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3070b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3070b4:
    // 0x3070b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3070b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3070b8:
    // 0x3070b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3070b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3070bc:
    // 0x3070bc: 0x1a400052  blez        $s2, . + 4 + (0x52 << 2)
label_3070c0:
    if (ctx->pc == 0x3070C0u) {
        ctx->pc = 0x3070C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070BCu;
        // 0x3070c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3070C4u;
        goto label_3070c4;
    }
    ctx->pc = 0x3070BCu;
    {
        const bool branch_taken_0x3070bc = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x3070C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070BCu;
        // 0x3070c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3070bc) {
            ctx->pc = 0x307208u;
            goto label_307208;
        }
    }
    ctx->pc = 0x3070C4u;
label_3070c4:
    // 0x3070c4: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x3070c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
label_3070c8:
    // 0x3070c8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_3070cc:
    if (ctx->pc == 0x3070CCu) {
        ctx->pc = 0x3070CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070C8u;
        // 0x3070cc: 0x8e221168  lw          $v0, 0x1168($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3070D0u;
        goto label_3070d0;
    }
    ctx->pc = 0x3070C8u;
    {
        const bool branch_taken_0x3070c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3070c8) {
            ctx->pc = 0x3070CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3070C8u;
            // 0x3070cc: 0x8e221168  lw          $v0, 0x1168($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3070E8u;
            goto label_3070e8;
        }
    }
    ctx->pc = 0x3070D0u;
label_3070d0:
    // 0x3070d0: 0x2a420010  slti        $v0, $s2, 0x10
    ctx->pc = 0x3070d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
label_3070d4:
    // 0x3070d4: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
label_3070d8:
    if (ctx->pc == 0x3070D8u) {
        ctx->pc = 0x3070D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070D4u;
        // 0x3070d8: 0x2a42000e  slti        $v0, $s2, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3070DCu;
        goto label_3070dc;
    }
    ctx->pc = 0x3070D4u;
    {
        const bool branch_taken_0x3070d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3070D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070D4u;
        // 0x3070d8: 0x2a42000e  slti        $v0, $s2, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3070d4) {
            ctx->pc = 0x307208u;
            goto label_307208;
        }
    }
    ctx->pc = 0x3070DCu;
label_3070dc:
    // 0x3070dc: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
label_3070e0:
    if (ctx->pc == 0x3070E0u) {
        ctx->pc = 0x3070E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070DCu;
        // 0x3070e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3070E4u;
        goto label_3070e4;
    }
    ctx->pc = 0x3070DCu;
    {
        const bool branch_taken_0x3070dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3070dc) {
            ctx->pc = 0x3070E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3070DCu;
            // 0x3070e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30720Cu;
            goto label_30720c;
        }
    }
    ctx->pc = 0x3070E4u;
label_3070e4:
    // 0x3070e4: 0x8e221168  lw          $v0, 0x1168($s1)
    ctx->pc = 0x3070e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4456)));
label_3070e8:
    // 0x3070e8: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
label_3070ec:
    if (ctx->pc == 0x3070ECu) {
        ctx->pc = 0x3070ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070E8u;
        // 0x3070ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3070F0u;
        goto label_3070f0;
    }
    ctx->pc = 0x3070E8u;
    {
        const bool branch_taken_0x3070e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3070e8) {
            ctx->pc = 0x3070ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3070E8u;
            // 0x3070ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30720Cu;
            goto label_30720c;
        }
    }
    ctx->pc = 0x3070F0u;
label_3070f0:
    // 0x3070f0: 0x54e00046  bnel        $a3, $zero, . + 4 + (0x46 << 2)
label_3070f4:
    if (ctx->pc == 0x3070F4u) {
        ctx->pc = 0x3070F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070F0u;
        // 0x3070f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3070F8u;
        goto label_3070f8;
    }
    ctx->pc = 0x3070F0u;
    {
        const bool branch_taken_0x3070f0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x3070f0) {
            ctx->pc = 0x3070F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3070F0u;
            // 0x3070f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30720Cu;
            goto label_30720c;
        }
    }
    ctx->pc = 0x3070F8u;
label_3070f8:
    // 0x3070f8: 0xc0c1960  jal         func_306580
label_3070fc:
    if (ctx->pc == 0x3070FCu) {
        ctx->pc = 0x3070FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3070F8u;
        // 0x3070fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307100u;
        goto label_307100;
    }
    ctx->pc = 0x3070F8u;
    SET_GPR_U32(ctx, 31, 0x307100u);
    ctx->pc = 0x3070FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3070F8u;
    // 0x3070fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306580u, 0x3070F8u, 0x307100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307100u;
label_307100:
    // 0x307100: 0x8e261164  lw          $a2, 0x1164($s1)
    ctx->pc = 0x307100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_307104:
    // 0x307104: 0x50c00041  beql        $a2, $zero, . + 4 + (0x41 << 2)
label_307108:
    if (ctx->pc == 0x307108u) {
        ctx->pc = 0x307108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307104u;
        // 0x307108: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30710Cu;
        goto label_30710c;
    }
    ctx->pc = 0x307104u;
    {
        const bool branch_taken_0x307104 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x307104) {
            ctx->pc = 0x307108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307104u;
            // 0x307108: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30720Cu;
            goto label_30720c;
        }
    }
    ctx->pc = 0x30710Cu;
label_30710c:
    // 0x30710c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_307110:
    if (ctx->pc == 0x307110u) {
        ctx->pc = 0x307110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30710Cu;
        // 0x307110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307114u;
        goto label_307114;
    }
    ctx->pc = 0x30710Cu;
    {
        const bool branch_taken_0x30710c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x307110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30710Cu;
        // 0x307110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30710c) {
            ctx->pc = 0x307120u;
            goto label_307120;
        }
    }
    ctx->pc = 0x307114u;
label_307114:
    // 0x307114: 0x8cc50044  lw          $a1, 0x44($a2)
    ctx->pc = 0x307114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_307118:
    // 0x307118: 0x1000001a  b           . + 4 + (0x1A << 2)
label_30711c:
    if (ctx->pc == 0x30711Cu) {
        ctx->pc = 0x30711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307118u;
        // 0x30711c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307120u;
        goto label_307120;
    }
    ctx->pc = 0x307118u;
    {
        const bool branch_taken_0x307118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307118u;
        // 0x30711c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307118) {
            ctx->pc = 0x307184u;
            goto label_307184;
        }
    }
    ctx->pc = 0x307120u;
label_307120:
    // 0x307120: 0xc0ca38c  jal         func_328E30
label_307124:
    if (ctx->pc == 0x307124u) {
        ctx->pc = 0x307124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307120u;
        // 0x307124: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307128u;
        goto label_307128;
    }
    ctx->pc = 0x307120u;
    SET_GPR_U32(ctx, 31, 0x307128u);
    ctx->pc = 0x307124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307120u;
    // 0x307124: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x307120u, 0x307128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307128u;
label_307128:
    // 0x307128: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x307128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_30712c:
    // 0x30712c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_307130:
    if (ctx->pc == 0x307130u) {
        ctx->pc = 0x307130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30712Cu;
        // 0x307130: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307134u;
        goto label_307134;
    }
    ctx->pc = 0x30712Cu;
    {
        const bool branch_taken_0x30712c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x307130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30712Cu;
        // 0x307130: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30712c) {
            ctx->pc = 0x307140u;
            goto label_307140;
        }
    }
    ctx->pc = 0x307134u;
label_307134:
    // 0x307134: 0xc0ca3f4  jal         func_328FD0
label_307138:
    if (ctx->pc == 0x307138u) {
        ctx->pc = 0x307138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307134u;
        // 0x307138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30713Cu;
        goto label_30713c;
    }
    ctx->pc = 0x307134u;
    SET_GPR_U32(ctx, 31, 0x30713Cu);
    ctx->pc = 0x307138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307134u;
    // 0x307138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x307134u, 0x30713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30713Cu;
label_30713c:
    // 0x30713c: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x30713cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_307140:
    // 0x307140: 0x5660000c  bnel        $s3, $zero, . + 4 + (0xC << 2)
label_307144:
    if (ctx->pc == 0x307144u) {
        ctx->pc = 0x307144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307140u;
        // 0x307144: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307148u;
        goto label_307148;
    }
    ctx->pc = 0x307140u;
    {
        const bool branch_taken_0x307140 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x307140) {
            ctx->pc = 0x307144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307140u;
            // 0x307144: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307174u;
            goto label_307174;
        }
    }
    ctx->pc = 0x307148u;
label_307148:
    // 0x307148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x307148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30714c:
    // 0x30714c: 0xc0ca38c  jal         func_328E30
label_307150:
    if (ctx->pc == 0x307150u) {
        ctx->pc = 0x307150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30714Cu;
        // 0x307150: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307154u;
        goto label_307154;
    }
    ctx->pc = 0x30714Cu;
    SET_GPR_U32(ctx, 31, 0x307154u);
    ctx->pc = 0x307150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30714Cu;
    // 0x307150: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x30714Cu, 0x307154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307154u;
label_307154:
    // 0x307154: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x307154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_307158:
    // 0x307158: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_30715c:
    if (ctx->pc == 0x30715Cu) {
        ctx->pc = 0x307160u;
        goto label_307160;
    }
    ctx->pc = 0x307158u;
    {
        const bool branch_taken_0x307158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x307158) {
            ctx->pc = 0x30716Cu;
            goto label_30716c;
        }
    }
    ctx->pc = 0x307160u;
label_307160:
    // 0x307160: 0xc0ca3f4  jal         func_328FD0
label_307164:
    if (ctx->pc == 0x307164u) {
        ctx->pc = 0x307164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307160u;
        // 0x307164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307168u;
        goto label_307168;
    }
    ctx->pc = 0x307160u;
    SET_GPR_U32(ctx, 31, 0x307168u);
    ctx->pc = 0x307164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307160u;
    // 0x307164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x307160u, 0x307168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307168u;
label_307168:
    // 0x307168: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x307168u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30716c:
    // 0x30716c: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
label_307170:
    if (ctx->pc == 0x307170u) {
        ctx->pc = 0x307170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30716Cu;
        // 0x307170: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307174u;
        goto label_307174;
    }
    ctx->pc = 0x30716Cu;
    {
        const bool branch_taken_0x30716c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x30716c) {
            ctx->pc = 0x307170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30716Cu;
            // 0x307170: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307174u;
            goto label_307174;
        }
    }
    ctx->pc = 0x307174u;
label_307174:
    // 0x307174: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_307178:
    if (ctx->pc == 0x307178u) {
        ctx->pc = 0x307178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307174u;
        // 0x307178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30717Cu;
        goto label_30717c;
    }
    ctx->pc = 0x307174u;
    {
        const bool branch_taken_0x307174 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x307178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307174u;
        // 0x307178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307174) {
            ctx->pc = 0x307190u;
            goto label_307190;
        }
    }
    ctx->pc = 0x30717Cu;
label_30717c:
    // 0x30717c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_307180:
    // 0x307180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x307180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_307184:
    // 0x307184: 0xc0c182e  jal         func_3060B8
label_307188:
    if (ctx->pc == 0x307188u) {
        ctx->pc = 0x30718Cu;
        goto label_30718c;
    }
    ctx->pc = 0x307184u;
    SET_GPR_U32(ctx, 31, 0x30718Cu);
    ctx->pc = 0x3060B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3060B8u, 0x307184u, 0x30718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30718Cu;
label_30718c:
    // 0x30718c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30718cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_307190:
    // 0x307190: 0x5200001e  beql        $s0, $zero, . + 4 + (0x1E << 2)
label_307194:
    if (ctx->pc == 0x307194u) {
        ctx->pc = 0x307194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307190u;
        // 0x307194: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307198u;
        goto label_307198;
    }
    ctx->pc = 0x307190u;
    {
        const bool branch_taken_0x307190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x307190) {
            ctx->pc = 0x307194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307190u;
            // 0x307194: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30720Cu;
            goto label_30720c;
        }
    }
    ctx->pc = 0x307198u;
label_307198:
    // 0x307198: 0x8e241164  lw          $a0, 0x1164($s1)
    ctx->pc = 0x307198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_30719c:
    // 0x30719c: 0xc0bf47a  jal         func_2FD1E8
label_3071a0:
    if (ctx->pc == 0x3071A0u) {
        ctx->pc = 0x3071A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30719Cu;
        // 0x3071a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3071A4u;
        goto label_3071a4;
    }
    ctx->pc = 0x30719Cu;
    SET_GPR_U32(ctx, 31, 0x3071A4u);
    ctx->pc = 0x3071A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30719Cu;
    // 0x3071a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD1E8u, 0x30719Cu, 0x3071A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3071A4u;
label_3071a4:
    // 0x3071a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3071a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3071a8:
    // 0x3071a8: 0xc0bf47a  jal         func_2FD1E8
label_3071ac:
    if (ctx->pc == 0x3071ACu) {
        ctx->pc = 0x3071ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3071A8u;
        // 0x3071ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3071B0u;
        goto label_3071b0;
    }
    ctx->pc = 0x3071A8u;
    SET_GPR_U32(ctx, 31, 0x3071B0u);
    ctx->pc = 0x3071ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3071A8u;
    // 0x3071ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD1E8u, 0x3071A8u, 0x3071B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3071B0u;
label_3071b0:
    // 0x3071b0: 0x8e251164  lw          $a1, 0x1164($s1)
    ctx->pc = 0x3071b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_3071b4:
    // 0x3071b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3071b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3071b8:
    // 0x3071b8: 0xc0c18e2  jal         func_306388
label_3071bc:
    if (ctx->pc == 0x3071BCu) {
        ctx->pc = 0x3071BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3071B8u;
        // 0x3071bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3071C0u;
        goto label_3071c0;
    }
    ctx->pc = 0x3071B8u;
    SET_GPR_U32(ctx, 31, 0x3071C0u);
    ctx->pc = 0x3071BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3071B8u;
    // 0x3071bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306388u, 0x3071B8u, 0x3071C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3071C0u;
label_3071c0:
    // 0x3071c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3071c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3071c4:
    // 0x3071c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3071c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3071c8:
    // 0x3071c8: 0xc0c18e2  jal         func_306388
label_3071cc:
    if (ctx->pc == 0x3071CCu) {
        ctx->pc = 0x3071CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3071C8u;
        // 0x3071cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3071D0u;
        goto label_3071d0;
    }
    ctx->pc = 0x3071C8u;
    SET_GPR_U32(ctx, 31, 0x3071D0u);
    ctx->pc = 0x3071CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3071C8u;
    // 0x3071cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306388u, 0x3071C8u, 0x3071D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3071D0u;
label_3071d0:
    // 0x3071d0: 0x8e251164  lw          $a1, 0x1164($s1)
    ctx->pc = 0x3071d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4452)));
label_3071d4:
    // 0x3071d4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3071d8:
    if (ctx->pc == 0x3071D8u) {
        ctx->pc = 0x3071D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3071D4u;
        // 0x3071d8: 0xae301164  sw          $s0, 0x1164($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4452), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3071DCu;
        goto label_3071dc;
    }
    ctx->pc = 0x3071D4u;
    {
        const bool branch_taken_0x3071d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3071d4) {
            ctx->pc = 0x3071D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3071D4u;
            // 0x3071d8: 0xae301164  sw          $s0, 0x1164($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4452), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3071F4u;
            goto label_3071f4;
        }
    }
    ctx->pc = 0x3071DCu;
label_3071dc:
    // 0x3071dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3071dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3071e0:
    // 0x3071e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3071e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3071e4:
    // 0x3071e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3071e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3071e8:
    // 0x3071e8: 0x60f809  jalr        $v1
label_3071ec:
    if (ctx->pc == 0x3071ECu) {
        ctx->pc = 0x3071ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3071E8u;
        // 0x3071ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3071F0u;
        goto label_3071f0;
    }
    ctx->pc = 0x3071E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3071F0u);
        ctx->pc = 0x3071ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3071E8u;
        // 0x3071ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3071E8u, 0x3071F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3071F0u;
label_3071f0:
    // 0x3071f0: 0xae301164  sw          $s0, 0x1164($s1)
    ctx->pc = 0x3071f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4452), GPR_U32(ctx, 16));
label_3071f4:
    // 0x3071f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3071f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3071f8:
    // 0x3071f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3071f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3071fc:
    // 0x3071fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3071fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_307200:
    // 0x307200: 0x60f809  jalr        $v1
label_307204:
    if (ctx->pc == 0x307204u) {
        ctx->pc = 0x307204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307200u;
        // 0x307204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307208u;
        goto label_307208;
    }
    ctx->pc = 0x307200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x307208u);
        ctx->pc = 0x307204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307200u;
        // 0x307204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307200u, 0x307208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307208u;
label_307208:
    // 0x307208: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x307208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30720c:
    // 0x30720c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x30720cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_307210:
    // 0x307210: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x307210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_307214:
    // 0x307214: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x307214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_307218:
    // 0x307218: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x307218u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30721c:
    // 0x30721c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30721cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_307220:
    // 0x307220: 0x3e00008  jr          $ra
label_307224:
    if (ctx->pc == 0x307224u) {
        ctx->pc = 0x307224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307220u;
        // 0x307224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307228u;
        goto label_fallthrough_0x307220;
    }
    ctx->pc = 0x307220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307220u;
        // 0x307224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x307220:
    ctx->pc = 0x307228u;
}
