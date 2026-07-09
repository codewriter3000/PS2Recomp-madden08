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

// Function: sub_00736238
// Address: 0x736238 - 0x736328
void sub_00736238_0x736238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00736238_0x736238");
#endif

    switch (ctx->pc) {
        case 0x736238u: goto label_736238;
        case 0x73623cu: goto label_73623c;
        case 0x736240u: goto label_736240;
        case 0x736244u: goto label_736244;
        case 0x736248u: goto label_736248;
        case 0x73624cu: goto label_73624c;
        case 0x736250u: goto label_736250;
        case 0x736254u: goto label_736254;
        case 0x736258u: goto label_736258;
        case 0x73625cu: goto label_73625c;
        case 0x736260u: goto label_736260;
        case 0x736264u: goto label_736264;
        case 0x736268u: goto label_736268;
        case 0x73626cu: goto label_73626c;
        case 0x736270u: goto label_736270;
        case 0x736274u: goto label_736274;
        case 0x736278u: goto label_736278;
        case 0x73627cu: goto label_73627c;
        case 0x736280u: goto label_736280;
        case 0x736284u: goto label_736284;
        case 0x736288u: goto label_736288;
        case 0x73628cu: goto label_73628c;
        case 0x736290u: goto label_736290;
        case 0x736294u: goto label_736294;
        case 0x736298u: goto label_736298;
        case 0x73629cu: goto label_73629c;
        case 0x7362a0u: goto label_7362a0;
        case 0x7362a4u: goto label_7362a4;
        case 0x7362a8u: goto label_7362a8;
        case 0x7362acu: goto label_7362ac;
        case 0x7362b0u: goto label_7362b0;
        case 0x7362b4u: goto label_7362b4;
        case 0x7362b8u: goto label_7362b8;
        case 0x7362bcu: goto label_7362bc;
        case 0x7362c0u: goto label_7362c0;
        case 0x7362c4u: goto label_7362c4;
        case 0x7362c8u: goto label_7362c8;
        case 0x7362ccu: goto label_7362cc;
        case 0x7362d0u: goto label_7362d0;
        case 0x7362d4u: goto label_7362d4;
        case 0x7362d8u: goto label_7362d8;
        case 0x7362dcu: goto label_7362dc;
        case 0x7362e0u: goto label_7362e0;
        case 0x7362e4u: goto label_7362e4;
        case 0x7362e8u: goto label_7362e8;
        case 0x7362ecu: goto label_7362ec;
        case 0x7362f0u: goto label_7362f0;
        case 0x7362f4u: goto label_7362f4;
        case 0x7362f8u: goto label_7362f8;
        case 0x7362fcu: goto label_7362fc;
        case 0x736300u: goto label_736300;
        case 0x736304u: goto label_736304;
        case 0x736308u: goto label_736308;
        case 0x73630cu: goto label_73630c;
        case 0x736310u: goto label_736310;
        case 0x736314u: goto label_736314;
        case 0x736318u: goto label_736318;
        case 0x73631cu: goto label_73631c;
        case 0x736320u: goto label_736320;
        case 0x736324u: goto label_736324;
        default: break;
    }

    ctx->pc = 0x736238u;

label_736238:
    // 0x736238: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x736238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_73623c:
    // 0x73623c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x73623cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736240:
    // 0x736240: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x736240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_736244:
    // 0x736244: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x736244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736248:
    // 0x736248: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x736248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_73624c:
    // 0x73624c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x73624cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_736250:
    // 0x736250: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x736250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_736254:
    // 0x736254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x736254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_736258:
    // 0x736258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x736258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_73625c:
    // 0x73625c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x73625cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736260:
    // 0x736260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x736260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_736264:
    // 0x736264: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x736264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_736268:
    // 0x736268: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x736268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_73626c:
    // 0x73626c: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x73626cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_736270:
    // 0x736270: 0xc1cd100  jal         func_734400
label_736274:
    if (ctx->pc == 0x736274u) {
        ctx->pc = 0x736274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736270u;
        // 0x736274: 0x34730004  ori         $s3, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736278u;
        goto label_736278;
    }
    ctx->pc = 0x736270u;
    SET_GPR_U32(ctx, 31, 0x736278u);
    ctx->pc = 0x736274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736270u;
    // 0x736274: 0x34730004  ori         $s3, $v1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x734400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734400u, 0x736270u, 0x736278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736278u;
label_736278:
    // 0x736278: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x736278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73627c:
    // 0x73627c: 0x92030029  lbu         $v1, 0x29($s0)
    ctx->pc = 0x73627cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
label_736280:
    // 0x736280: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x736280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
label_736284:
    // 0x736284: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
label_736288:
    if (ctx->pc == 0x736288u) {
        ctx->pc = 0x736288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736284u;
        // 0x736288: 0x3c020101  lui         $v0, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)257 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73628Cu;
        goto label_73628c;
    }
    ctx->pc = 0x736284u;
    {
        const bool branch_taken_0x736284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x736284) {
            ctx->pc = 0x736288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736284u;
            // 0x736288: 0x3c020101  lui         $v0, 0x101 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)257 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x736294u;
            goto label_736294;
        }
    }
    ctx->pc = 0x73628Cu;
label_73628c:
    // 0x73628c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x73628cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_736290:
    // 0x736290: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x736290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_736294:
    // 0x736294: 0xc1782b0  jal         func_5E0AC0
label_736298:
    if (ctx->pc == 0x736298u) {
        ctx->pc = 0x736298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736294u;
        // 0x736298: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73629Cu;
        goto label_73629c;
    }
    ctx->pc = 0x736294u;
    SET_GPR_U32(ctx, 31, 0x73629Cu);
    ctx->pc = 0x736298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736294u;
    // 0x736298: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x736294u, 0x73629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73629Cu;
label_73629c:
    // 0x73629c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_7362a0:
    if (ctx->pc == 0x7362A0u) {
        ctx->pc = 0x7362A4u;
        goto label_7362a4;
    }
    ctx->pc = 0x73629Cu;
    {
        const bool branch_taken_0x73629c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73629c) {
            ctx->pc = 0x7362B8u;
            goto label_7362b8;
        }
    }
    ctx->pc = 0x7362A4u;
label_7362a4:
    // 0x7362a4: 0xc1c8bf4  jal         func_722FD0
label_7362a8:
    if (ctx->pc == 0x7362A8u) {
        ctx->pc = 0x7362A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7362A4u;
        // 0x7362a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7362ACu;
        goto label_7362ac;
    }
    ctx->pc = 0x7362A4u;
    SET_GPR_U32(ctx, 31, 0x7362ACu);
    ctx->pc = 0x7362A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7362A4u;
    // 0x7362a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x7362A4u, 0x7362ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7362ACu;
label_7362ac:
    // 0x7362ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7362acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7362b0:
    // 0x7362b0: 0x10000005  b           . + 4 + (0x5 << 2)
label_7362b4:
    if (ctx->pc == 0x7362B4u) {
        ctx->pc = 0x7362B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7362B0u;
        // 0x7362b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7362B8u;
        goto label_7362b8;
    }
    ctx->pc = 0x7362B0u;
    {
        const bool branch_taken_0x7362b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7362B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7362B0u;
        // 0x7362b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7362b0) {
            ctx->pc = 0x7362C8u;
            goto label_7362c8;
        }
    }
    ctx->pc = 0x7362B8u;
label_7362b8:
    // 0x7362b8: 0xc1c8bf4  jal         func_722FD0
label_7362bc:
    if (ctx->pc == 0x7362BCu) {
        ctx->pc = 0x7362BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7362B8u;
        // 0x7362bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7362C0u;
        goto label_7362c0;
    }
    ctx->pc = 0x7362B8u;
    SET_GPR_U32(ctx, 31, 0x7362C0u);
    ctx->pc = 0x7362BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7362B8u;
    // 0x7362bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x7362B8u, 0x7362C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7362C0u;
label_7362c0:
    // 0x7362c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7362c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7362c4:
    // 0x7362c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7362c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7362c8:
    // 0x7362c8: 0xc1c8b36  jal         func_722CD8
label_7362cc:
    if (ctx->pc == 0x7362CCu) {
        ctx->pc = 0x7362D0u;
        goto label_7362d0;
    }
    ctx->pc = 0x7362C8u;
    SET_GPR_U32(ctx, 31, 0x7362D0u);
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x7362C8u, 0x7362D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7362D0u;
label_7362d0:
    // 0x7362d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7362d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7362d4:
    // 0x7362d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7362d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7362d8:
    // 0x7362d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7362d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7362dc:
    // 0x7362dc: 0xc1e84ae  jal         func_7A12B8
label_7362e0:
    if (ctx->pc == 0x7362E0u) {
        ctx->pc = 0x7362E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7362DCu;
        // 0x7362e0: 0x24064038  addiu       $a2, $zero, 0x4038 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7362E4u;
        goto label_7362e4;
    }
    ctx->pc = 0x7362DCu;
    SET_GPR_U32(ctx, 31, 0x7362E4u);
    ctx->pc = 0x7362E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7362DCu;
    // 0x7362e0: 0x24064038  addiu       $a2, $zero, 0x4038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7362DCu, 0x7362E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7362E4u;
label_7362e4:
    // 0x7362e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7362e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7362e8:
    // 0x7362e8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x7362e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_7362ec:
    // 0x7362ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7362ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7362f0:
    // 0x7362f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7362f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7362f4:
    // 0x7362f4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x7362f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7362f8:
    // 0x7362f8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x7362f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7362fc:
    // 0x7362fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7362fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736300:
    // 0x736300: 0x60f809  jalr        $v1
label_736304:
    if (ctx->pc == 0x736304u) {
        ctx->pc = 0x736304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736300u;
        // 0x736304: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736308u;
        goto label_736308;
    }
    ctx->pc = 0x736300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x736308u);
        ctx->pc = 0x736304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736300u;
        // 0x736304: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x736300u, 0x736308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x736308u;
label_736308:
    // 0x736308: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x736308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_73630c:
    // 0x73630c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x73630cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_736310:
    // 0x736310: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x736310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_736314:
    // 0x736314: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x736314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_736318:
    // 0x736318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x736318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73631c:
    // 0x73631c: 0x3e00008  jr          $ra
label_736320:
    if (ctx->pc == 0x736320u) {
        ctx->pc = 0x736320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73631Cu;
        // 0x736320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736324u;
        goto label_736324;
    }
    ctx->pc = 0x73631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x736320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73631Cu;
        // 0x736320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x736324u;
label_736324:
    // 0x736324: 0x0  nop
    ctx->pc = 0x736324u;
    // NOP
}
