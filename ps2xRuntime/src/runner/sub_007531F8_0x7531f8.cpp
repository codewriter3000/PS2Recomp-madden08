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

// Function: sub_007531F8
// Address: 0x7531f8 - 0x753318
void sub_007531F8_0x7531f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007531F8_0x7531f8");
#endif

    switch (ctx->pc) {
        case 0x753234u: goto label_753234;
        case 0x753240u: goto label_753240;
        case 0x753248u: goto label_753248;
        case 0x753268u: goto label_753268;
        case 0x753274u: goto label_753274;
        case 0x75327cu: goto label_75327c;
        case 0x753284u: goto label_753284;
        case 0x753290u: goto label_753290;
        default: break;
    }

    ctx->pc = 0x7531f8u;

    // 0x7531f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7531f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7531fc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7531fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x753200: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x753200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x753204: 0x24e7a7f8  addiu       $a3, $a3, -0x5808
    ctx->pc = 0x753204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944760));
    // 0x753208: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x753208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75320c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x75320cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x753210: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x753210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x753214: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x753214u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x753218: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x753218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x75321c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x75321cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753220: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x753220u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x753224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x753224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x753228: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x753228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75322c: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x75322Cu;
    SET_GPR_U32(ctx, 31, 0x753234u);
    ctx->pc = 0x753230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75322Cu;
    // 0x753230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x75322Cu, 0x753234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753234u;
label_753234:
    // 0x753234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x753234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753238: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x753238u;
    SET_GPR_U32(ctx, 31, 0x753240u);
    ctx->pc = 0x75323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753238u;
    // 0x75323c: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x753238u, 0x753240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753240u;
label_753240:
    // 0x753240: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x753240u;
    SET_GPR_U32(ctx, 31, 0x753248u);
    ctx->pc = 0x753244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753240u;
    // 0x753244: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x753240u, 0x753248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753248u;
label_753248:
    // 0x753248: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x753248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x75324c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x75324Cu;
    {
        const bool branch_taken_0x75324c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x753250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75324Cu;
        // 0x753250: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75324c) {
            ctx->pc = 0x75327Cu;
            goto label_75327c;
        }
    }
    ctx->pc = 0x753254u;
    // 0x753254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x753254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x753258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75325c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x75325cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753260: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x753260u;
    SET_GPR_U32(ctx, 31, 0x753268u);
    ctx->pc = 0x753264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753260u;
    // 0x753264: 0x24e7a800  addiu       $a3, $a3, -0x5800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x753260u, 0x753268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753268u;
label_753268:
    // 0x753268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x753268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75326c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x75326Cu;
    SET_GPR_U32(ctx, 31, 0x753274u);
    ctx->pc = 0x753270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75326Cu;
    // 0x753270: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x75326Cu, 0x753274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753274u;
label_753274:
    // 0x753274: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x753274u;
    SET_GPR_U32(ctx, 31, 0x75327Cu);
    ctx->pc = 0x753278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753274u;
    // 0x753278: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x753274u, 0x75327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75327Cu;
label_75327c:
    // 0x75327c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x75327Cu;
    SET_GPR_U32(ctx, 31, 0x753284u);
    ctx->pc = 0x753280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75327Cu;
    // 0x753280: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x75327Cu, 0x753284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753284u;
label_753284:
    // 0x753284: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x753284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x753288: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x753288u;
    SET_GPR_U32(ctx, 31, 0x753290u);
    ctx->pc = 0x75328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753288u;
    // 0x75328c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x753288u, 0x753290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753290u;
label_753290:
    // 0x753290: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x753290u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x753294: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x753294u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x753298: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x753298u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x75329c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x75329cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7532a0: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x7532a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x7532a4: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x7532a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x7532a8: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x7532a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7532ac: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7532acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7532b0: 0x92070007  lbu         $a3, 0x7($s0)
    ctx->pc = 0x7532b0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x7532b4: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x7532b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x7532b8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x7532b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7532bc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7532bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7532c0: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x7532c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x7532c4: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x7532c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7532c8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7532c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7532cc: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x7532ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x7532d0: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x7532d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x7532d4: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7532d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7532d8: 0x882025  or          $a0, $a0, $t0
    ctx->pc = 0x7532d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x7532dc: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x7532dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x7532e0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7532e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7532e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7532e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7532e8: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x7532e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x7532ec: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7532ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7532f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7532f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7532f4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7532f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7532f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7532f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7532fc: 0xfe230038  sd          $v1, 0x38($s1)
    ctx->pc = 0x7532fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 3));
    // 0x753300: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x753300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x753304: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x753304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x753308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x753308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75330c: 0x3e00008  jr          $ra
    ctx->pc = 0x75330Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75330Cu;
        // 0x753310: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75330Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753314u;
    // 0x753314: 0x0  nop
    ctx->pc = 0x753314u;
    // NOP
}
