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

// Function: FUN_0030c2c0
// Address: 0x30c2c0 - 0x30c3c8
void FUN_0030c2c0_0x30c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c2c0_0x30c2c0");
#endif

    switch (ctx->pc) {
        case 0x30c2c0u: goto label_30c2c0;
        case 0x30c2c4u: goto label_30c2c4;
        case 0x30c2c8u: goto label_30c2c8;
        case 0x30c2ccu: goto label_30c2cc;
        case 0x30c2d0u: goto label_30c2d0;
        case 0x30c2d4u: goto label_30c2d4;
        case 0x30c2d8u: goto label_30c2d8;
        case 0x30c2dcu: goto label_30c2dc;
        case 0x30c2e0u: goto label_30c2e0;
        case 0x30c2e4u: goto label_30c2e4;
        case 0x30c2e8u: goto label_30c2e8;
        case 0x30c2ecu: goto label_30c2ec;
        case 0x30c2f0u: goto label_30c2f0;
        case 0x30c2f4u: goto label_30c2f4;
        case 0x30c2f8u: goto label_30c2f8;
        case 0x30c2fcu: goto label_30c2fc;
        case 0x30c300u: goto label_30c300;
        case 0x30c304u: goto label_30c304;
        case 0x30c308u: goto label_30c308;
        case 0x30c30cu: goto label_30c30c;
        case 0x30c310u: goto label_30c310;
        case 0x30c314u: goto label_30c314;
        case 0x30c318u: goto label_30c318;
        case 0x30c31cu: goto label_30c31c;
        case 0x30c320u: goto label_30c320;
        case 0x30c324u: goto label_30c324;
        case 0x30c328u: goto label_30c328;
        case 0x30c32cu: goto label_30c32c;
        case 0x30c330u: goto label_30c330;
        case 0x30c334u: goto label_30c334;
        case 0x30c338u: goto label_30c338;
        case 0x30c33cu: goto label_30c33c;
        case 0x30c340u: goto label_30c340;
        case 0x30c344u: goto label_30c344;
        case 0x30c348u: goto label_30c348;
        case 0x30c34cu: goto label_30c34c;
        case 0x30c350u: goto label_30c350;
        case 0x30c354u: goto label_30c354;
        case 0x30c358u: goto label_30c358;
        case 0x30c35cu: goto label_30c35c;
        case 0x30c360u: goto label_30c360;
        case 0x30c364u: goto label_30c364;
        case 0x30c368u: goto label_30c368;
        case 0x30c36cu: goto label_30c36c;
        case 0x30c370u: goto label_30c370;
        case 0x30c374u: goto label_30c374;
        case 0x30c378u: goto label_30c378;
        case 0x30c37cu: goto label_30c37c;
        case 0x30c380u: goto label_30c380;
        case 0x30c384u: goto label_30c384;
        case 0x30c388u: goto label_30c388;
        case 0x30c38cu: goto label_30c38c;
        case 0x30c390u: goto label_30c390;
        case 0x30c394u: goto label_30c394;
        case 0x30c398u: goto label_30c398;
        case 0x30c39cu: goto label_30c39c;
        case 0x30c3a0u: goto label_30c3a0;
        case 0x30c3a4u: goto label_30c3a4;
        case 0x30c3a8u: goto label_30c3a8;
        case 0x30c3acu: goto label_30c3ac;
        case 0x30c3b0u: goto label_30c3b0;
        case 0x30c3b4u: goto label_30c3b4;
        case 0x30c3b8u: goto label_30c3b8;
        case 0x30c3bcu: goto label_30c3bc;
        case 0x30c3c0u: goto label_30c3c0;
        case 0x30c3c4u: goto label_30c3c4;
        default: break;
    }

    ctx->pc = 0x30c2c0u;

label_30c2c0:
    // 0x30c2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c2c4:
    // 0x30c2c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c2c8:
    // 0x30c2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c2cc:
    // 0x30c2cc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c2d0:
    if (ctx->pc == 0x30C2D0u) {
        ctx->pc = 0x30C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2CCu;
        // 0x30c2d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C2D4u;
        goto label_30c2d4;
    }
    ctx->pc = 0x30C2CCu;
    {
        const bool branch_taken_0x30c2cc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2CCu;
        // 0x30c2d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c2cc) {
            ctx->pc = 0x30C2E0u;
            goto label_30c2e0;
        }
    }
    ctx->pc = 0x30C2D4u;
label_30c2d4:
    // 0x30c2d4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c2d8:
    // 0x30c2d8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c2dc:
    if (ctx->pc == 0x30C2DCu) {
        ctx->pc = 0x30C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2D8u;
        // 0x30c2dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C2E0u;
        goto label_30c2e0;
    }
    ctx->pc = 0x30C2D8u;
    {
        const bool branch_taken_0x30c2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2D8u;
        // 0x30c2dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c2d8) {
            ctx->pc = 0x30C3B4u;
            goto label_30c3b4;
        }
    }
    ctx->pc = 0x30C2E0u;
label_30c2e0:
    // 0x30c2e0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c2e4:
    // 0x30c2e4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c2e8:
    // 0x30c2e8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c2ec:
    // 0x30c2ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c2f0:
    // 0x30c2f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c2f4:
    // 0x30c2f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c2f8:
    // 0x30c2f8: 0xc0c5bba  jal         func_316EE8
label_30c2fc:
    if (ctx->pc == 0x30C2FCu) {
        ctx->pc = 0x30C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2F8u;
        // 0x30c2fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C300u;
        goto label_30c300;
    }
    ctx->pc = 0x30C2F8u;
    SET_GPR_U32(ctx, 31, 0x30C300u);
    ctx->pc = 0x30C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C2F8u;
    // 0x30c2fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C2F8u, 0x30C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C300u;
label_30c300:
    // 0x30c300: 0xc20c9e0  jal         func_832780
label_30c304:
    if (ctx->pc == 0x30C304u) {
        ctx->pc = 0x30C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C300u;
        // 0x30c304: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C308u;
        goto label_30c308;
    }
    ctx->pc = 0x30C300u;
    SET_GPR_U32(ctx, 31, 0x30C308u);
    ctx->pc = 0x30C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C300u;
    // 0x30c304: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832780u, 0x30C300u, 0x30C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C308u;
label_30c308:
    // 0x30c308: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c308u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c30c:
    // 0x30c30c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c30cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c310:
    // 0x30c310: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c314:
    if (ctx->pc == 0x30C314u) {
        ctx->pc = 0x30C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C310u;
        // 0x30c314: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C318u;
        goto label_30c318;
    }
    ctx->pc = 0x30C310u;
    {
        const bool branch_taken_0x30c310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C310u;
        // 0x30c314: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c310) {
            ctx->pc = 0x30C380u;
            goto label_30c380;
        }
    }
    ctx->pc = 0x30C318u;
label_30c318:
    // 0x30c318: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c31c:
    // 0x30c31c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c320:
    // 0x30c320: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c324:
    // 0x30c324: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c328:
    // 0x30c328: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c32c:
    // 0x30c32c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c32cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c330:
    // 0x30c330: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c330u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c334:
    // 0x30c334: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c338:
    // 0x30c338: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c33c:
    // 0x30c33c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c340:
    // 0x30c340: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c344:
    // 0x30c344: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c348:
    if (ctx->pc == 0x30C348u) {
        ctx->pc = 0x30C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C344u;
        // 0x30c348: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C34Cu;
        goto label_30c34c;
    }
    ctx->pc = 0x30C344u;
    {
        const bool branch_taken_0x30c344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c344) {
            ctx->pc = 0x30C348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C344u;
            // 0x30c348: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C360u;
            goto label_30c360;
        }
    }
    ctx->pc = 0x30C34Cu;
label_30c34c:
    // 0x30c34c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c350:
    // 0x30c350: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c354:
    // 0x30c354: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c358:
    // 0x30c358: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c35c:
    if (ctx->pc == 0x30C35Cu) {
        ctx->pc = 0x30C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C358u;
        // 0x30c35c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C360u;
        goto label_30c360;
    }
    ctx->pc = 0x30C358u;
    {
        const bool branch_taken_0x30c358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C358u;
        // 0x30c35c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c358) {
            ctx->pc = 0x30C374u;
            goto label_30c374;
        }
    }
    ctx->pc = 0x30C360u;
label_30c360:
    // 0x30c360: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c364:
    // 0x30c364: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c368:
    // 0x30c368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c36c:
    // 0x30c36c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c370:
    // 0x30c370: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c370u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c374:
    // 0x30c374: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c374u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c378:
    // 0x30c378: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c37c:
    if (ctx->pc == 0x30C37Cu) {
        ctx->pc = 0x30C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C378u;
        // 0x30c37c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C380u;
        goto label_30c380;
    }
    ctx->pc = 0x30C378u;
    {
        const bool branch_taken_0x30c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C378u;
        // 0x30c37c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c378) {
            ctx->pc = 0x30C3B4u;
            goto label_30c3b4;
        }
    }
    ctx->pc = 0x30C380u;
label_30c380:
    // 0x30c380: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c384:
    // 0x30c384: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c388:
    // 0x30c388: 0x40f809  jalr        $v0
label_30c38c:
    if (ctx->pc == 0x30C38Cu) {
        ctx->pc = 0x30C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C388u;
        // 0x30c38c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C390u;
        goto label_30c390;
    }
    ctx->pc = 0x30C388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C390u);
        ctx->pc = 0x30C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C388u;
        // 0x30c38c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C388u, 0x30C390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C390u;
label_30c390:
    // 0x30c390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c394:
    // 0x30c394: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c398:
    // 0x30c398: 0xc0ca318  jal         func_328C60
label_30c39c:
    if (ctx->pc == 0x30C39Cu) {
        ctx->pc = 0x30C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C398u;
        // 0x30c39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3A0u;
        goto label_30c3a0;
    }
    ctx->pc = 0x30C398u;
    SET_GPR_U32(ctx, 31, 0x30C3A0u);
    ctx->pc = 0x30C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C398u;
    // 0x30c39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C398u, 0x30C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C3A0u;
label_30c3a0:
    // 0x30c3a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c3a4:
    // 0x30c3a4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c3a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c3a8:
    // 0x30c3a8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c3ac:
    // 0x30c3ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c3acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c3b0:
    // 0x30c3b0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c3b4:
    // 0x30c3b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c3b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c3b8:
    // 0x30c3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c3bc:
    // 0x30c3bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c3c0:
    // 0x30c3c0: 0x3e00008  jr          $ra
label_30c3c4:
    if (ctx->pc == 0x30C3C4u) {
        ctx->pc = 0x30C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3C0u;
        // 0x30c3c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3C8u;
        goto label_fallthrough_0x30c3c0;
    }
    ctx->pc = 0x30C3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3C0u;
        // 0x30c3c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c3c0:
    ctx->pc = 0x30C3C8u;
}
