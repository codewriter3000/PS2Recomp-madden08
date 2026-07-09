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

// Function: FUN_00300198
// Address: 0x300198 - 0x300320
void FUN_00300198_0x300198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300198_0x300198");
#endif

    switch (ctx->pc) {
        case 0x300198u: goto label_300198;
        case 0x30019cu: goto label_30019c;
        case 0x3001a0u: goto label_3001a0;
        case 0x3001a4u: goto label_3001a4;
        case 0x3001a8u: goto label_3001a8;
        case 0x3001acu: goto label_3001ac;
        case 0x3001b0u: goto label_3001b0;
        case 0x3001b4u: goto label_3001b4;
        case 0x3001b8u: goto label_3001b8;
        case 0x3001bcu: goto label_3001bc;
        case 0x3001c0u: goto label_3001c0;
        case 0x3001c4u: goto label_3001c4;
        case 0x3001c8u: goto label_3001c8;
        case 0x3001ccu: goto label_3001cc;
        case 0x3001d0u: goto label_3001d0;
        case 0x3001d4u: goto label_3001d4;
        case 0x3001d8u: goto label_3001d8;
        case 0x3001dcu: goto label_3001dc;
        case 0x3001e0u: goto label_3001e0;
        case 0x3001e4u: goto label_3001e4;
        case 0x3001e8u: goto label_3001e8;
        case 0x3001ecu: goto label_3001ec;
        case 0x3001f0u: goto label_3001f0;
        case 0x3001f4u: goto label_3001f4;
        case 0x3001f8u: goto label_3001f8;
        case 0x3001fcu: goto label_3001fc;
        case 0x300200u: goto label_300200;
        case 0x300204u: goto label_300204;
        case 0x300208u: goto label_300208;
        case 0x30020cu: goto label_30020c;
        case 0x300210u: goto label_300210;
        case 0x300214u: goto label_300214;
        case 0x300218u: goto label_300218;
        case 0x30021cu: goto label_30021c;
        case 0x300220u: goto label_300220;
        case 0x300224u: goto label_300224;
        case 0x300228u: goto label_300228;
        case 0x30022cu: goto label_30022c;
        case 0x300230u: goto label_300230;
        case 0x300234u: goto label_300234;
        case 0x300238u: goto label_300238;
        case 0x30023cu: goto label_30023c;
        case 0x300240u: goto label_300240;
        case 0x300244u: goto label_300244;
        case 0x300248u: goto label_300248;
        case 0x30024cu: goto label_30024c;
        case 0x300250u: goto label_300250;
        case 0x300254u: goto label_300254;
        case 0x300258u: goto label_300258;
        case 0x30025cu: goto label_30025c;
        case 0x300260u: goto label_300260;
        case 0x300264u: goto label_300264;
        case 0x300268u: goto label_300268;
        case 0x30026cu: goto label_30026c;
        case 0x300270u: goto label_300270;
        case 0x300274u: goto label_300274;
        case 0x300278u: goto label_300278;
        case 0x30027cu: goto label_30027c;
        case 0x300280u: goto label_300280;
        case 0x300284u: goto label_300284;
        case 0x300288u: goto label_300288;
        case 0x30028cu: goto label_30028c;
        case 0x300290u: goto label_300290;
        case 0x300294u: goto label_300294;
        case 0x300298u: goto label_300298;
        case 0x30029cu: goto label_30029c;
        case 0x3002a0u: goto label_3002a0;
        case 0x3002a4u: goto label_3002a4;
        case 0x3002a8u: goto label_3002a8;
        case 0x3002acu: goto label_3002ac;
        case 0x3002b0u: goto label_3002b0;
        case 0x3002b4u: goto label_3002b4;
        case 0x3002b8u: goto label_3002b8;
        case 0x3002bcu: goto label_3002bc;
        case 0x3002c0u: goto label_3002c0;
        case 0x3002c4u: goto label_3002c4;
        case 0x3002c8u: goto label_3002c8;
        case 0x3002ccu: goto label_3002cc;
        case 0x3002d0u: goto label_3002d0;
        case 0x3002d4u: goto label_3002d4;
        case 0x3002d8u: goto label_3002d8;
        case 0x3002dcu: goto label_3002dc;
        case 0x3002e0u: goto label_3002e0;
        case 0x3002e4u: goto label_3002e4;
        case 0x3002e8u: goto label_3002e8;
        case 0x3002ecu: goto label_3002ec;
        case 0x3002f0u: goto label_3002f0;
        case 0x3002f4u: goto label_3002f4;
        case 0x3002f8u: goto label_3002f8;
        case 0x3002fcu: goto label_3002fc;
        case 0x300300u: goto label_300300;
        case 0x300304u: goto label_300304;
        case 0x300308u: goto label_300308;
        case 0x30030cu: goto label_30030c;
        case 0x300310u: goto label_300310;
        case 0x300314u: goto label_300314;
        case 0x300318u: goto label_300318;
        case 0x30031cu: goto label_30031c;
        default: break;
    }

    ctx->pc = 0x300198u;

label_300198:
    // 0x300198: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x300198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_30019c:
    // 0x30019c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30019cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3001a0:
    // 0x3001a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3001a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3001a4:
    // 0x3001a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3001a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3001a8:
    // 0x3001a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3001a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3001ac:
    // 0x3001ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3001acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3001b0:
    // 0x3001b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3001b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3001b4:
    // 0x3001b4: 0x1e000004  bgtz        $s0, . + 4 + (0x4 << 2)
label_3001b8:
    if (ctx->pc == 0x3001B8u) {
        ctx->pc = 0x3001B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3001B4u;
        // 0x3001b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3001BCu;
        goto label_3001bc;
    }
    ctx->pc = 0x3001B4u;
    {
        const bool branch_taken_0x3001b4 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x3001B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3001B4u;
        // 0x3001b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3001b4) {
            ctx->pc = 0x3001C8u;
            goto label_3001c8;
        }
    }
    ctx->pc = 0x3001BCu;
label_3001bc:
    // 0x3001bc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3001bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3001c0:
    // 0x3001c0: 0x10000050  b           . + 4 + (0x50 << 2)
label_3001c4:
    if (ctx->pc == 0x3001C4u) {
        ctx->pc = 0x3001C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3001C0u;
        // 0x3001c4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3001C8u;
        goto label_3001c8;
    }
    ctx->pc = 0x3001C0u;
    {
        const bool branch_taken_0x3001c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3001C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3001C0u;
        // 0x3001c4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3001c0) {
            ctx->pc = 0x300304u;
            goto label_300304;
        }
    }
    ctx->pc = 0x3001C8u;
label_3001c8:
    // 0x3001c8: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x3001c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_3001cc:
    // 0x3001cc: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x3001ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_3001d0:
    // 0x3001d0: 0x26533148  addiu       $s3, $s2, 0x3148
    ctx->pc = 0x3001d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
label_3001d4:
    // 0x3001d4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x3001d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3001d8:
    // 0x3001d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3001d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3001dc:
    // 0x3001dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3001dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3001e0:
    // 0x3001e0: 0xc0c5b7a  jal         func_316DE8
label_3001e4:
    if (ctx->pc == 0x3001E4u) {
        ctx->pc = 0x3001E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3001E0u;
        // 0x3001e4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3001E8u;
        goto label_3001e8;
    }
    ctx->pc = 0x3001E0u;
    SET_GPR_U32(ctx, 31, 0x3001E8u);
    ctx->pc = 0x3001E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3001E0u;
    // 0x3001e4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3001E0u, 0x3001E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3001E8u;
label_3001e8:
    // 0x3001e8: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x3001e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
label_3001ec:
    // 0x3001ec: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x3001ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_3001f0:
    // 0x3001f0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3001f4:
    if (ctx->pc == 0x3001F4u) {
        ctx->pc = 0x3001F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3001F0u;
        // 0x3001f4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3001F8u;
        goto label_3001f8;
    }
    ctx->pc = 0x3001F0u;
    {
        const bool branch_taken_0x3001f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3001F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3001F0u;
        // 0x3001f4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3001f0) {
            ctx->pc = 0x30021Cu;
            goto label_30021c;
        }
    }
    ctx->pc = 0x3001F8u;
label_3001f8:
    // 0x3001f8: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x3001f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_3001fc:
    // 0x3001fc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x3001fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_300200:
    // 0x300200: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x300200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_300204:
    // 0x300204: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x300204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_300208:
    // 0x300208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x300208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30020c:
    // 0x30020c: 0xc0c5b7a  jal         func_316DE8
label_300210:
    if (ctx->pc == 0x300210u) {
        ctx->pc = 0x300210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30020Cu;
        // 0x300210: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300214u;
        goto label_300214;
    }
    ctx->pc = 0x30020Cu;
    SET_GPR_U32(ctx, 31, 0x300214u);
    ctx->pc = 0x300210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30020Cu;
    // 0x300210: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x30020Cu, 0x300214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300214u;
label_300214:
    // 0x300214: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x300214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
label_300218:
    // 0x300218: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x300218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_30021c:
    // 0x30021c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_300220:
    if (ctx->pc == 0x300220u) {
        ctx->pc = 0x300220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30021Cu;
        // 0x300220: 0x8e27005c  lw          $a3, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300224u;
        goto label_300224;
    }
    ctx->pc = 0x30021Cu;
    {
        const bool branch_taken_0x30021c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30021c) {
            ctx->pc = 0x300220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30021Cu;
            // 0x300220: 0x8e27005c  lw          $a3, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300248u;
            goto label_300248;
        }
    }
    ctx->pc = 0x300224u;
label_300224:
    // 0x300224: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x300224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_300228:
    // 0x300228: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x300228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_30022c:
    // 0x30022c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x30022cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_300230:
    // 0x300230: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x300230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_300234:
    // 0x300234: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x300234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_300238:
    // 0x300238: 0xc0c5b7a  jal         func_316DE8
label_30023c:
    if (ctx->pc == 0x30023Cu) {
        ctx->pc = 0x30023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300238u;
        // 0x30023c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300240u;
        goto label_300240;
    }
    ctx->pc = 0x300238u;
    SET_GPR_U32(ctx, 31, 0x300240u);
    ctx->pc = 0x30023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300238u;
    // 0x30023c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x300238u, 0x300240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300240u;
label_300240:
    // 0x300240: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x300240u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
label_300244:
    // 0x300244: 0x8e27005c  lw          $a3, 0x5C($s1)
    ctx->pc = 0x300244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_300248:
    // 0x300248: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30024c:
    // 0x30024c: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x30024cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_300250:
    // 0x300250: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x300250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_300254:
    // 0x300254: 0xc0bf864  jal         func_2FE190
label_300258:
    if (ctx->pc == 0x300258u) {
        ctx->pc = 0x300258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300254u;
        // 0x300258: 0x73823  negu        $a3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30025Cu;
        goto label_30025c;
    }
    ctx->pc = 0x300254u;
    SET_GPR_U32(ctx, 31, 0x30025Cu);
    ctx->pc = 0x300258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300254u;
    // 0x300258: 0x73823  negu        $a3, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x300254u, 0x30025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30025Cu;
label_30025c:
    // 0x30025c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30025cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_300260:
    // 0x300260: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x300260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_300264:
    // 0x300264: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_300268:
    if (ctx->pc == 0x300268u) {
        ctx->pc = 0x300268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300264u;
        // 0x300268: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30026Cu;
        goto label_30026c;
    }
    ctx->pc = 0x300264u;
    {
        const bool branch_taken_0x300264 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x300268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300264u;
        // 0x300268: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300264) {
            ctx->pc = 0x3002D0u;
            goto label_3002d0;
        }
    }
    ctx->pc = 0x30026Cu;
label_30026c:
    // 0x30026c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30026cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_300270:
    // 0x300270: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x300270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_300274:
    // 0x300274: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x300274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_300278:
    // 0x300278: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x300278u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30027c:
    // 0x30027c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30027cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_300280:
    // 0x300280: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x300280u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_300284:
    // 0x300284: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x300284u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_300288:
    // 0x300288: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x300288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30028c:
    // 0x30028c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30028cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_300290:
    // 0x300290: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x300290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_300294:
    // 0x300294: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_300298:
    if (ctx->pc == 0x300298u) {
        ctx->pc = 0x300298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300294u;
        // 0x300298: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30029Cu;
        goto label_30029c;
    }
    ctx->pc = 0x300294u;
    {
        const bool branch_taken_0x300294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300294) {
            ctx->pc = 0x300298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300294u;
            // 0x300298: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3002B0u;
            goto label_3002b0;
        }
    }
    ctx->pc = 0x30029Cu;
label_30029c:
    // 0x30029c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30029cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3002a0:
    // 0x3002a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3002a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3002a4:
    // 0x3002a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3002a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3002a8:
    // 0x3002a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3002ac:
    if (ctx->pc == 0x3002ACu) {
        ctx->pc = 0x3002ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3002A8u;
        // 0x3002ac: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3002B0u;
        goto label_3002b0;
    }
    ctx->pc = 0x3002A8u;
    {
        const bool branch_taken_0x3002a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3002ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3002A8u;
        // 0x3002ac: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3002a8) {
            ctx->pc = 0x3002C4u;
            goto label_3002c4;
        }
    }
    ctx->pc = 0x3002B0u;
label_3002b0:
    // 0x3002b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3002b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3002b4:
    // 0x3002b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3002b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3002b8:
    // 0x3002b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3002b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3002bc:
    // 0x3002bc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x3002bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_3002c0:
    // 0x3002c0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x3002c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_3002c4:
    // 0x3002c4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3002c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3002c8:
    // 0x3002c8: 0x1000000e  b           . + 4 + (0xE << 2)
label_3002cc:
    if (ctx->pc == 0x3002CCu) {
        ctx->pc = 0x3002CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3002C8u;
        // 0x3002cc: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3002D0u;
        goto label_3002d0;
    }
    ctx->pc = 0x3002C8u;
    {
        const bool branch_taken_0x3002c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3002CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3002C8u;
        // 0x3002cc: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3002c8) {
            ctx->pc = 0x300304u;
            goto label_300304;
        }
    }
    ctx->pc = 0x3002D0u;
label_3002d0:
    // 0x3002d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3002d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3002d4:
    // 0x3002d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3002d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3002d8:
    // 0x3002d8: 0x40f809  jalr        $v0
label_3002dc:
    if (ctx->pc == 0x3002DCu) {
        ctx->pc = 0x3002DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3002D8u;
        // 0x3002dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3002E0u;
        goto label_3002e0;
    }
    ctx->pc = 0x3002D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3002E0u);
        ctx->pc = 0x3002DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3002D8u;
        // 0x3002dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3002D8u, 0x3002E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3002E0u;
label_3002e0:
    // 0x3002e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3002e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3002e4:
    // 0x3002e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3002e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3002e8:
    // 0x3002e8: 0xc0ca318  jal         func_328C60
label_3002ec:
    if (ctx->pc == 0x3002ECu) {
        ctx->pc = 0x3002ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3002E8u;
        // 0x3002ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3002F0u;
        goto label_3002f0;
    }
    ctx->pc = 0x3002E8u;
    SET_GPR_U32(ctx, 31, 0x3002F0u);
    ctx->pc = 0x3002ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3002E8u;
    // 0x3002ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3002E8u, 0x3002F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3002F0u;
label_3002f0:
    // 0x3002f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3002f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3002f4:
    // 0x3002f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3002f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3002f8:
    // 0x3002f8: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x3002f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_3002fc:
    // 0x3002fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3002fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300300:
    // 0x300300: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_300304:
    // 0x300304: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x300304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_300308:
    // 0x300308: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x300308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30030c:
    // 0x30030c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30030cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_300310:
    // 0x300310: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x300310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300314:
    // 0x300314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_300318:
    // 0x300318: 0x3e00008  jr          $ra
label_30031c:
    if (ctx->pc == 0x30031Cu) {
        ctx->pc = 0x30031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300318u;
        // 0x30031c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300320u;
        goto label_fallthrough_0x300318;
    }
    ctx->pc = 0x300318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300318u;
        // 0x30031c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x300318:
    ctx->pc = 0x300320u;
}
