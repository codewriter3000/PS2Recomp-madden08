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

// Function: FUN_00449240
// Address: 0x449240 - 0x449398
void FUN_00449240_0x449240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449240_0x449240");
#endif

    switch (ctx->pc) {
        case 0x449240u: goto label_449240;
        case 0x449244u: goto label_449244;
        case 0x449248u: goto label_449248;
        case 0x44924cu: goto label_44924c;
        case 0x449250u: goto label_449250;
        case 0x449254u: goto label_449254;
        case 0x449258u: goto label_449258;
        case 0x44925cu: goto label_44925c;
        case 0x449260u: goto label_449260;
        case 0x449264u: goto label_449264;
        case 0x449268u: goto label_449268;
        case 0x44926cu: goto label_44926c;
        case 0x449270u: goto label_449270;
        case 0x449274u: goto label_449274;
        case 0x449278u: goto label_449278;
        case 0x44927cu: goto label_44927c;
        case 0x449280u: goto label_449280;
        case 0x449284u: goto label_449284;
        case 0x449288u: goto label_449288;
        case 0x44928cu: goto label_44928c;
        case 0x449290u: goto label_449290;
        case 0x449294u: goto label_449294;
        case 0x449298u: goto label_449298;
        case 0x44929cu: goto label_44929c;
        case 0x4492a0u: goto label_4492a0;
        case 0x4492a4u: goto label_4492a4;
        case 0x4492a8u: goto label_4492a8;
        case 0x4492acu: goto label_4492ac;
        case 0x4492b0u: goto label_4492b0;
        case 0x4492b4u: goto label_4492b4;
        case 0x4492b8u: goto label_4492b8;
        case 0x4492bcu: goto label_4492bc;
        case 0x4492c0u: goto label_4492c0;
        case 0x4492c4u: goto label_4492c4;
        case 0x4492c8u: goto label_4492c8;
        case 0x4492ccu: goto label_4492cc;
        case 0x4492d0u: goto label_4492d0;
        case 0x4492d4u: goto label_4492d4;
        case 0x4492d8u: goto label_4492d8;
        case 0x4492dcu: goto label_4492dc;
        case 0x4492e0u: goto label_4492e0;
        case 0x4492e4u: goto label_4492e4;
        case 0x4492e8u: goto label_4492e8;
        case 0x4492ecu: goto label_4492ec;
        case 0x4492f0u: goto label_4492f0;
        case 0x4492f4u: goto label_4492f4;
        case 0x4492f8u: goto label_4492f8;
        case 0x4492fcu: goto label_4492fc;
        case 0x449300u: goto label_449300;
        case 0x449304u: goto label_449304;
        case 0x449308u: goto label_449308;
        case 0x44930cu: goto label_44930c;
        case 0x449310u: goto label_449310;
        case 0x449314u: goto label_449314;
        case 0x449318u: goto label_449318;
        case 0x44931cu: goto label_44931c;
        case 0x449320u: goto label_449320;
        case 0x449324u: goto label_449324;
        case 0x449328u: goto label_449328;
        case 0x44932cu: goto label_44932c;
        case 0x449330u: goto label_449330;
        case 0x449334u: goto label_449334;
        case 0x449338u: goto label_449338;
        case 0x44933cu: goto label_44933c;
        case 0x449340u: goto label_449340;
        case 0x449344u: goto label_449344;
        case 0x449348u: goto label_449348;
        case 0x44934cu: goto label_44934c;
        case 0x449350u: goto label_449350;
        case 0x449354u: goto label_449354;
        case 0x449358u: goto label_449358;
        case 0x44935cu: goto label_44935c;
        case 0x449360u: goto label_449360;
        case 0x449364u: goto label_449364;
        case 0x449368u: goto label_449368;
        case 0x44936cu: goto label_44936c;
        case 0x449370u: goto label_449370;
        case 0x449374u: goto label_449374;
        case 0x449378u: goto label_449378;
        case 0x44937cu: goto label_44937c;
        case 0x449380u: goto label_449380;
        case 0x449384u: goto label_449384;
        case 0x449388u: goto label_449388;
        case 0x44938cu: goto label_44938c;
        case 0x449390u: goto label_449390;
        case 0x449394u: goto label_449394;
        default: break;
    }

    ctx->pc = 0x449240u;

label_449240:
    // 0x449240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x449240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_449244:
    // 0x449244: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x449244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_449248:
    // 0x449248: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x449248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44924c:
    // 0x44924c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x44924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_449250:
    // 0x449250: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x449250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_449254:
    // 0x449254: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x449254u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_449258:
    // 0x449258: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x449258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_44925c:
    // 0x44925c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44925cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_449260:
    // 0x449260: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x449260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_449264:
    // 0x449264: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x449264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_449268:
    // 0x449268: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x449268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44926c:
    // 0x44926c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x44926cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_449270:
    // 0x449270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_449274:
    // 0x449274: 0xc1eb932  jal         func_7AE4C8
label_449278:
    if (ctx->pc == 0x449278u) {
        ctx->pc = 0x449278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449274u;
        // 0x449278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44927Cu;
        goto label_44927c;
    }
    ctx->pc = 0x449274u;
    SET_GPR_U32(ctx, 31, 0x44927Cu);
    ctx->pc = 0x449278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449274u;
    // 0x449278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449274u, 0x44927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44927Cu;
label_44927c:
    // 0x44927c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_449280:
    if (ctx->pc == 0x449280u) {
        ctx->pc = 0x449280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44927Cu;
        // 0x449280: 0x8f8512e8  lw          $a1, 0x12E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449284u;
        goto label_449284;
    }
    ctx->pc = 0x44927Cu;
    {
        const bool branch_taken_0x44927c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44927Cu;
        // 0x449280: 0x8f8512e8  lw          $a1, 0x12E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44927c) {
            ctx->pc = 0x4492B0u;
            goto label_4492b0;
        }
    }
    ctx->pc = 0x449284u;
label_449284:
    // 0x449284: 0xc1eb932  jal         func_7AE4C8
label_449288:
    if (ctx->pc == 0x449288u) {
        ctx->pc = 0x449288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449284u;
        // 0x449288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44928Cu;
        goto label_44928c;
    }
    ctx->pc = 0x449284u;
    SET_GPR_U32(ctx, 31, 0x44928Cu);
    ctx->pc = 0x449288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449284u;
    // 0x449288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449284u, 0x44928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44928Cu;
label_44928c:
    // 0x44928c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_449290:
    if (ctx->pc == 0x449290u) {
        ctx->pc = 0x449290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44928Cu;
        // 0x449290: 0x8f8510bc  lw          $a1, 0x10BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449294u;
        goto label_449294;
    }
    ctx->pc = 0x44928Cu;
    {
        const bool branch_taken_0x44928c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x449290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44928Cu;
        // 0x449290: 0x8f8510bc  lw          $a1, 0x10BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44928c) {
            ctx->pc = 0x4492D0u;
            goto label_4492d0;
        }
    }
    ctx->pc = 0x449294u;
label_449294:
    // 0x449294: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x449294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_449298:
    // 0x449298: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
label_44929c:
    if (ctx->pc == 0x44929Cu) {
        ctx->pc = 0x44929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449298u;
        // 0x44929c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492A0u;
        goto label_4492a0;
    }
    ctx->pc = 0x449298u;
    {
        const bool branch_taken_0x449298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x449298) {
            ctx->pc = 0x44929Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449298u;
            // 0x44929c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4492B4u;
            goto label_4492b4;
        }
    }
    ctx->pc = 0x4492A0u;
label_4492a0:
    // 0x4492a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4492a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4492a4:
    // 0x4492a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4492a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4492a8:
    // 0x4492a8: 0x10000020  b           . + 4 + (0x20 << 2)
label_4492ac:
    if (ctx->pc == 0x4492ACu) {
        ctx->pc = 0x4492ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492A8u;
        // 0x4492ac: 0x24a5eac0  addiu       $a1, $a1, -0x1540 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492B0u;
        goto label_4492b0;
    }
    ctx->pc = 0x4492A8u;
    {
        const bool branch_taken_0x4492a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4492ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492A8u;
        // 0x4492ac: 0x24a5eac0  addiu       $a1, $a1, -0x1540 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492a8) {
            ctx->pc = 0x44932Cu;
            goto label_44932c;
        }
    }
    ctx->pc = 0x4492B0u;
label_4492b0:
    // 0x4492b0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4492b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_4492b4:
    // 0x4492b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4492b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4492b8:
    // 0x4492b8: 0x24a5f618  addiu       $a1, $a1, -0x9E8
    ctx->pc = 0x4492b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
label_4492bc:
    // 0x4492bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4492bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4492c0:
    // 0x4492c0: 0xc1ff91c  jal         func_7FE470
label_4492c4:
    if (ctx->pc == 0x4492C4u) {
        ctx->pc = 0x4492C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492C0u;
        // 0x4492c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492C8u;
        goto label_4492c8;
    }
    ctx->pc = 0x4492C0u;
    SET_GPR_U32(ctx, 31, 0x4492C8u);
    ctx->pc = 0x4492C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4492C0u;
    // 0x4492c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4492C0u, 0x4492C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4492C8u;
label_4492c8:
    // 0x4492c8: 0x1000002c  b           . + 4 + (0x2C << 2)
label_4492cc:
    if (ctx->pc == 0x4492CCu) {
        ctx->pc = 0x4492CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492C8u;
        // 0x4492cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492D0u;
        goto label_4492d0;
    }
    ctx->pc = 0x4492C8u;
    {
        const bool branch_taken_0x4492c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4492CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492C8u;
        // 0x4492cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492c8) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x4492D0u;
label_4492d0:
    // 0x4492d0: 0xc1eb932  jal         func_7AE4C8
label_4492d4:
    if (ctx->pc == 0x4492D4u) {
        ctx->pc = 0x4492D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492D0u;
        // 0x4492d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492D8u;
        goto label_4492d8;
    }
    ctx->pc = 0x4492D0u;
    SET_GPR_U32(ctx, 31, 0x4492D8u);
    ctx->pc = 0x4492D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4492D0u;
    // 0x4492d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4492D0u, 0x4492D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4492D8u;
label_4492d8:
    // 0x4492d8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_4492dc:
    if (ctx->pc == 0x4492DCu) {
        ctx->pc = 0x4492DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492D8u;
        // 0x4492dc: 0x8f8510c0  lw          $a1, 0x10C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492E0u;
        goto label_4492e0;
    }
    ctx->pc = 0x4492D8u;
    {
        const bool branch_taken_0x4492d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4492DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492D8u;
        // 0x4492dc: 0x8f8510c0  lw          $a1, 0x10C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492d8) {
            ctx->pc = 0x449304u;
            goto label_449304;
        }
    }
    ctx->pc = 0x4492E0u;
label_4492e0:
    // 0x4492e0: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x4492e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_4492e4:
    // 0x4492e4: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
label_4492e8:
    if (ctx->pc == 0x4492E8u) {
        ctx->pc = 0x4492E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492E4u;
        // 0x4492e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492ECu;
        goto label_4492ec;
    }
    ctx->pc = 0x4492E4u;
    {
        const bool branch_taken_0x4492e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4492E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492E4u;
        // 0x4492e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492e4) {
            ctx->pc = 0x449320u;
            goto label_449320;
        }
    }
    ctx->pc = 0x4492ECu;
label_4492ec:
    // 0x4492ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4492ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4492f0:
    // 0x4492f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4492f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4492f4:
    // 0x4492f4: 0xc1bd3e0  jal         func_6F4F80
label_4492f8:
    if (ctx->pc == 0x4492F8u) {
        ctx->pc = 0x4492F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492F4u;
        // 0x4492f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4492FCu;
        goto label_4492fc;
    }
    ctx->pc = 0x4492F4u;
    SET_GPR_U32(ctx, 31, 0x4492FCu);
    ctx->pc = 0x4492F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4492F4u;
    // 0x4492f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x4492F4u, 0x4492FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4492FCu;
label_4492fc:
    // 0x4492fc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_449300:
    if (ctx->pc == 0x449300u) {
        ctx->pc = 0x449300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492FCu;
        // 0x449300: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449304u;
        goto label_449304;
    }
    ctx->pc = 0x4492FCu;
    {
        const bool branch_taken_0x4492fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4492FCu;
        // 0x449300: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4492fc) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x449304u;
label_449304:
    // 0x449304: 0xc1eb932  jal         func_7AE4C8
label_449308:
    if (ctx->pc == 0x449308u) {
        ctx->pc = 0x449308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449304u;
        // 0x449308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44930Cu;
        goto label_44930c;
    }
    ctx->pc = 0x449304u;
    SET_GPR_U32(ctx, 31, 0x44930Cu);
    ctx->pc = 0x449308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449304u;
    // 0x449308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x449304u, 0x44930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44930Cu;
label_44930c:
    // 0x44930c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_449310:
    if (ctx->pc == 0x449310u) {
        ctx->pc = 0x449310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44930Cu;
        // 0x449310: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449314u;
        goto label_449314;
    }
    ctx->pc = 0x44930Cu;
    {
        const bool branch_taken_0x44930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44930c) {
            ctx->pc = 0x449310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44930Cu;
            // 0x449310: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x449354u;
            goto label_449354;
        }
    }
    ctx->pc = 0x449314u;
label_449314:
    // 0x449314: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x449314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_449318:
    // 0x449318: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
label_44931c:
    if (ctx->pc == 0x44931Cu) {
        ctx->pc = 0x44931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449318u;
        // 0x44931c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449320u;
        goto label_449320;
    }
    ctx->pc = 0x449318u;
    {
        const bool branch_taken_0x449318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449318u;
        // 0x44931c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449318) {
            ctx->pc = 0x44933Cu;
            goto label_44933c;
        }
    }
    ctx->pc = 0x449320u;
label_449320:
    // 0x449320: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_449324:
    // 0x449324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449328:
    // 0x449328: 0x24a5f650  addiu       $a1, $a1, -0x9B0
    ctx->pc = 0x449328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964816));
label_44932c:
    // 0x44932c: 0xc1eba28  jal         func_7AE8A0
label_449330:
    if (ctx->pc == 0x449330u) {
        ctx->pc = 0x449330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44932Cu;
        // 0x449330: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449334u;
        goto label_449334;
    }
    ctx->pc = 0x44932Cu;
    SET_GPR_U32(ctx, 31, 0x449334u);
    ctx->pc = 0x449330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44932Cu;
    // 0x449330: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44932Cu, 0x449334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449334u;
label_449334:
    // 0x449334: 0x10000011  b           . + 4 + (0x11 << 2)
label_449338:
    if (ctx->pc == 0x449338u) {
        ctx->pc = 0x449338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449334u;
        // 0x449338: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44933Cu;
        goto label_44933c;
    }
    ctx->pc = 0x449334u;
    {
        const bool branch_taken_0x449334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449334u;
        // 0x449338: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449334) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x44933Cu;
label_44933c:
    // 0x44933c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x44933cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449340:
    // 0x449340: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x449340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449344:
    // 0x449344: 0xc1bd3e0  jal         func_6F4F80
label_449348:
    if (ctx->pc == 0x449348u) {
        ctx->pc = 0x449348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449344u;
        // 0x449348: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44934Cu;
        goto label_44934c;
    }
    ctx->pc = 0x449344u;
    SET_GPR_U32(ctx, 31, 0x44934Cu);
    ctx->pc = 0x449348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449344u;
    // 0x449348: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x449344u, 0x44934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44934Cu;
label_44934c:
    // 0x44934c: 0x1000000b  b           . + 4 + (0xB << 2)
label_449350:
    if (ctx->pc == 0x449350u) {
        ctx->pc = 0x449350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44934Cu;
        // 0x449350: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449354u;
        goto label_449354;
    }
    ctx->pc = 0x44934Cu;
    {
        const bool branch_taken_0x44934c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44934Cu;
        // 0x449350: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44934c) {
            ctx->pc = 0x44937Cu;
            goto label_44937c;
        }
    }
    ctx->pc = 0x449354u;
label_449354:
    // 0x449354: 0x26890004  addiu       $t1, $s4, 0x4
    ctx->pc = 0x449354u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_449358:
    // 0x449358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x449358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44935c:
    // 0x44935c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x44935cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_449360:
    // 0x449360: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x449360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_449364:
    // 0x449364: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x449364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449368:
    // 0x449368: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x449368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_44936c:
    // 0x44936c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44936cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449370:
    // 0x449370: 0x40f809  jalr        $v0
label_449374:
    if (ctx->pc == 0x449374u) {
        ctx->pc = 0x449374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449370u;
        // 0x449374: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449378u;
        goto label_449378;
    }
    ctx->pc = 0x449370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449378u);
        ctx->pc = 0x449374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449370u;
        // 0x449374: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449370u, 0x449378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449378u;
label_449378:
    // 0x449378: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x449378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44937c:
    // 0x44937c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44937cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_449380:
    // 0x449380: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x449380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_449384:
    // 0x449384: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x449384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449388:
    // 0x449388: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x449388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44938c:
    // 0x44938c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44938cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449390:
    // 0x449390: 0x3e00008  jr          $ra
label_449394:
    if (ctx->pc == 0x449394u) {
        ctx->pc = 0x449394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449390u;
        // 0x449394: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449398u;
        goto label_fallthrough_0x449390;
    }
    ctx->pc = 0x449390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449390u;
        // 0x449394: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449390:
    ctx->pc = 0x449398u;
}
