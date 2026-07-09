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

// Function: FUN_00353188
// Address: 0x353188 - 0x35329c
void FUN_00353188_0x353188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353188_0x353188");
#endif

    switch (ctx->pc) {
        case 0x353188u: goto label_353188;
        case 0x35318cu: goto label_35318c;
        case 0x353190u: goto label_353190;
        case 0x353194u: goto label_353194;
        case 0x353198u: goto label_353198;
        case 0x35319cu: goto label_35319c;
        case 0x3531a0u: goto label_3531a0;
        case 0x3531a4u: goto label_3531a4;
        case 0x3531a8u: goto label_3531a8;
        case 0x3531acu: goto label_3531ac;
        case 0x3531b0u: goto label_3531b0;
        case 0x3531b4u: goto label_3531b4;
        case 0x3531b8u: goto label_3531b8;
        case 0x3531bcu: goto label_3531bc;
        case 0x3531c0u: goto label_3531c0;
        case 0x3531c4u: goto label_3531c4;
        case 0x3531c8u: goto label_3531c8;
        case 0x3531ccu: goto label_3531cc;
        case 0x3531d0u: goto label_3531d0;
        case 0x3531d4u: goto label_3531d4;
        case 0x3531d8u: goto label_3531d8;
        case 0x3531dcu: goto label_3531dc;
        case 0x3531e0u: goto label_3531e0;
        case 0x3531e4u: goto label_3531e4;
        case 0x3531e8u: goto label_3531e8;
        case 0x3531ecu: goto label_3531ec;
        case 0x3531f0u: goto label_3531f0;
        case 0x3531f4u: goto label_3531f4;
        case 0x3531f8u: goto label_3531f8;
        case 0x3531fcu: goto label_3531fc;
        case 0x353200u: goto label_353200;
        case 0x353204u: goto label_353204;
        case 0x353208u: goto label_353208;
        case 0x35320cu: goto label_35320c;
        case 0x353210u: goto label_353210;
        case 0x353214u: goto label_353214;
        case 0x353218u: goto label_353218;
        case 0x35321cu: goto label_35321c;
        case 0x353220u: goto label_353220;
        case 0x353224u: goto label_353224;
        case 0x353228u: goto label_353228;
        case 0x35322cu: goto label_35322c;
        case 0x353230u: goto label_353230;
        case 0x353234u: goto label_353234;
        case 0x353238u: goto label_353238;
        case 0x35323cu: goto label_35323c;
        case 0x353240u: goto label_353240;
        case 0x353244u: goto label_353244;
        case 0x353248u: goto label_353248;
        case 0x35324cu: goto label_35324c;
        case 0x353250u: goto label_353250;
        case 0x353254u: goto label_353254;
        case 0x353258u: goto label_353258;
        case 0x35325cu: goto label_35325c;
        case 0x353260u: goto label_353260;
        case 0x353264u: goto label_353264;
        case 0x353268u: goto label_353268;
        case 0x35326cu: goto label_35326c;
        case 0x353270u: goto label_353270;
        case 0x353274u: goto label_353274;
        case 0x353278u: goto label_353278;
        case 0x35327cu: goto label_35327c;
        case 0x353280u: goto label_353280;
        case 0x353284u: goto label_353284;
        case 0x353288u: goto label_353288;
        case 0x35328cu: goto label_35328c;
        case 0x353290u: goto label_353290;
        case 0x353294u: goto label_353294;
        case 0x353298u: goto label_353298;
        default: break;
    }

    ctx->pc = 0x353188u;

label_353188:
    // 0x353188: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x353188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35318c:
    // 0x35318c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35318cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_353190:
    // 0x353190: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x353190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_353194:
    // 0x353194: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x353194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353198:
    // 0x353198: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x353198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35319c:
    // 0x35319c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35319cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3531a0:
    // 0x3531a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3531a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3531a4:
    // 0x3531a4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3531a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3531a8:
    // 0x3531a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3531ac:
    if (ctx->pc == 0x3531ACu) {
        ctx->pc = 0x3531ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531A8u;
        // 0x3531ac: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531B0u;
        goto label_3531b0;
    }
    ctx->pc = 0x3531A8u;
    {
        const bool branch_taken_0x3531a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3531ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531A8u;
        // 0x3531ac: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3531a8) {
            ctx->pc = 0x3531D8u;
            goto label_3531d8;
        }
    }
    ctx->pc = 0x3531B0u;
label_3531b0:
    // 0x3531b0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3531b4:
    if (ctx->pc == 0x3531B4u) {
        ctx->pc = 0x3531B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531B0u;
        // 0x3531b4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531B8u;
        goto label_3531b8;
    }
    ctx->pc = 0x3531B0u;
    {
        const bool branch_taken_0x3531b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3531b0) {
            ctx->pc = 0x3531B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3531B0u;
            // 0x3531b4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3531DCu;
            goto label_3531dc;
        }
    }
    ctx->pc = 0x3531B8u;
label_3531b8:
    // 0x3531b8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3531b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3531bc:
    // 0x3531bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3531bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3531c0:
    // 0x3531c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3531c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3531c4:
    // 0x3531c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3531c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3531c8:
    // 0x3531c8: 0x60f809  jalr        $v1
label_3531cc:
    if (ctx->pc == 0x3531CCu) {
        ctx->pc = 0x3531CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531C8u;
        // 0x3531cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531D0u;
        goto label_3531d0;
    }
    ctx->pc = 0x3531C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3531D0u);
        ctx->pc = 0x3531CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531C8u;
        // 0x3531cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3531C8u, 0x3531D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3531D0u;
label_3531d0:
    // 0x3531d0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3531d4:
    if (ctx->pc == 0x3531D4u) {
        ctx->pc = 0x3531D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531D0u;
        // 0x3531d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531D8u;
        goto label_3531d8;
    }
    ctx->pc = 0x3531D0u;
    {
        const bool branch_taken_0x3531d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3531D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531D0u;
        // 0x3531d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3531d0) {
            ctx->pc = 0x353280u;
            goto label_353280;
        }
    }
    ctx->pc = 0x3531D8u;
label_3531d8:
    // 0x3531d8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3531d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3531dc:
    // 0x3531dc: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3531dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3531e0:
    // 0x3531e0: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3531e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3531e4:
    // 0x3531e4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3531e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3531e8:
    // 0x3531e8: 0xc117a02  jal         func_45E808
label_3531ec:
    if (ctx->pc == 0x3531ECu) {
        ctx->pc = 0x3531ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531E8u;
        // 0x3531ec: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531F0u;
        goto label_3531f0;
    }
    ctx->pc = 0x3531E8u;
    SET_GPR_U32(ctx, 31, 0x3531F0u);
    ctx->pc = 0x3531ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531E8u;
    // 0x3531ec: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3531E8u, 0x3531F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531F0u;
label_3531f0:
    // 0x3531f0: 0xc117170  jal         func_45C5C0
label_3531f4:
    if (ctx->pc == 0x3531F4u) {
        ctx->pc = 0x3531F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3531F0u;
        // 0x3531f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3531F8u;
        goto label_3531f8;
    }
    ctx->pc = 0x3531F0u;
    SET_GPR_U32(ctx, 31, 0x3531F8u);
    ctx->pc = 0x3531F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3531F0u;
    // 0x3531f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3531F0u, 0x3531F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3531F8u;
label_3531f8:
    // 0x3531f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3531f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3531fc:
    // 0x3531fc: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3531fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_353200:
    // 0x353200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353204:
    // 0x353204: 0xc115ce6  jal         func_457398
label_353208:
    if (ctx->pc == 0x353208u) {
        ctx->pc = 0x353208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353204u;
        // 0x353208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35320Cu;
        goto label_35320c;
    }
    ctx->pc = 0x353204u;
    SET_GPR_U32(ctx, 31, 0x35320Cu);
    ctx->pc = 0x353208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353204u;
    // 0x353208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x353204u, 0x35320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35320Cu;
label_35320c:
    // 0x35320c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35320cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353210:
    // 0x353210: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353214:
    // 0x353214: 0xc0d4a26  jal         func_352898
label_353218:
    if (ctx->pc == 0x353218u) {
        ctx->pc = 0x353218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353214u;
        // 0x353218: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35321Cu;
        goto label_35321c;
    }
    ctx->pc = 0x353214u;
    SET_GPR_U32(ctx, 31, 0x35321Cu);
    ctx->pc = 0x353218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353214u;
    // 0x353218: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352898u, 0x353214u, 0x35321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35321Cu;
label_35321c:
    // 0x35321c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35321cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353220:
    // 0x353220: 0xc117a4c  jal         func_45E930
label_353224:
    if (ctx->pc == 0x353224u) {
        ctx->pc = 0x353224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353220u;
        // 0x353224: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353228u;
        goto label_353228;
    }
    ctx->pc = 0x353220u;
    SET_GPR_U32(ctx, 31, 0x353228u);
    ctx->pc = 0x353224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353220u;
    // 0x353224: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353220u, 0x353228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353228u;
label_353228:
    // 0x353228: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x353228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35322c:
    // 0x35322c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x35322cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353230:
    // 0x353230: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353230u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353234:
    // 0x353234: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_353238:
    // 0x353238: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x353238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35323c:
    // 0x35323c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35323cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353240:
    // 0x353240: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353244:
    // 0x353244: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353248:
    // 0x353248: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x353248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35324c:
    // 0x35324c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35324cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353250:
    // 0x353250: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353254:
    // 0x353254: 0x40f809  jalr        $v0
label_353258:
    if (ctx->pc == 0x353258u) {
        ctx->pc = 0x353258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353254u;
        // 0x353258: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35325Cu;
        goto label_35325c;
    }
    ctx->pc = 0x353254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35325Cu);
        ctx->pc = 0x353258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353254u;
        // 0x353258: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353254u, 0x35325Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35325Cu;
label_35325c:
    // 0x35325c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35325cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353260:
    // 0x353260: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353264:
    // 0x353264: 0xc115d5a  jal         func_457568
label_353268:
    if (ctx->pc == 0x353268u) {
        ctx->pc = 0x353268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353264u;
        // 0x353268: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35326Cu;
        goto label_35326c;
    }
    ctx->pc = 0x353264u;
    SET_GPR_U32(ctx, 31, 0x35326Cu);
    ctx->pc = 0x353268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353264u;
    // 0x353268: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x353264u, 0x35326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35326Cu;
label_35326c:
    // 0x35326c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x35326cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353270:
    // 0x353270: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353274:
    // 0x353274: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x353274u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_353278:
    // 0x353278: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x353278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_35327c:
    // 0x35327c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x35327cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_353280:
    // 0x353280: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x353280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_353284:
    // 0x353284: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x353284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_353288:
    // 0x353288: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x353288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35328c:
    // 0x35328c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35328cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353290:
    // 0x353290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353294:
    // 0x353294: 0x3e00008  jr          $ra
label_353298:
    if (ctx->pc == 0x353298u) {
        ctx->pc = 0x353298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353294u;
        // 0x353298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35329Cu;
        goto label_fallthrough_0x353294;
    }
    ctx->pc = 0x353294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353294u;
        // 0x353298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x353294:
    ctx->pc = 0x35329Cu;
}
