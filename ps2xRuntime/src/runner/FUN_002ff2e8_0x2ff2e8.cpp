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

// Function: FUN_002ff2e8
// Address: 0x2ff2e8 - 0x2ff3b8
void FUN_002ff2e8_0x2ff2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff2e8_0x2ff2e8");
#endif

    switch (ctx->pc) {
        case 0x2ff2e8u: goto label_2ff2e8;
        case 0x2ff2ecu: goto label_2ff2ec;
        case 0x2ff2f0u: goto label_2ff2f0;
        case 0x2ff2f4u: goto label_2ff2f4;
        case 0x2ff2f8u: goto label_2ff2f8;
        case 0x2ff2fcu: goto label_2ff2fc;
        case 0x2ff300u: goto label_2ff300;
        case 0x2ff304u: goto label_2ff304;
        case 0x2ff308u: goto label_2ff308;
        case 0x2ff30cu: goto label_2ff30c;
        case 0x2ff310u: goto label_2ff310;
        case 0x2ff314u: goto label_2ff314;
        case 0x2ff318u: goto label_2ff318;
        case 0x2ff31cu: goto label_2ff31c;
        case 0x2ff320u: goto label_2ff320;
        case 0x2ff324u: goto label_2ff324;
        case 0x2ff328u: goto label_2ff328;
        case 0x2ff32cu: goto label_2ff32c;
        case 0x2ff330u: goto label_2ff330;
        case 0x2ff334u: goto label_2ff334;
        case 0x2ff338u: goto label_2ff338;
        case 0x2ff33cu: goto label_2ff33c;
        case 0x2ff340u: goto label_2ff340;
        case 0x2ff344u: goto label_2ff344;
        case 0x2ff348u: goto label_2ff348;
        case 0x2ff34cu: goto label_2ff34c;
        case 0x2ff350u: goto label_2ff350;
        case 0x2ff354u: goto label_2ff354;
        case 0x2ff358u: goto label_2ff358;
        case 0x2ff35cu: goto label_2ff35c;
        case 0x2ff360u: goto label_2ff360;
        case 0x2ff364u: goto label_2ff364;
        case 0x2ff368u: goto label_2ff368;
        case 0x2ff36cu: goto label_2ff36c;
        case 0x2ff370u: goto label_2ff370;
        case 0x2ff374u: goto label_2ff374;
        case 0x2ff378u: goto label_2ff378;
        case 0x2ff37cu: goto label_2ff37c;
        case 0x2ff380u: goto label_2ff380;
        case 0x2ff384u: goto label_2ff384;
        case 0x2ff388u: goto label_2ff388;
        case 0x2ff38cu: goto label_2ff38c;
        case 0x2ff390u: goto label_2ff390;
        case 0x2ff394u: goto label_2ff394;
        case 0x2ff398u: goto label_2ff398;
        case 0x2ff39cu: goto label_2ff39c;
        case 0x2ff3a0u: goto label_2ff3a0;
        case 0x2ff3a4u: goto label_2ff3a4;
        case 0x2ff3a8u: goto label_2ff3a8;
        case 0x2ff3acu: goto label_2ff3ac;
        case 0x2ff3b0u: goto label_2ff3b0;
        case 0x2ff3b4u: goto label_2ff3b4;
        default: break;
    }

    ctx->pc = 0x2ff2e8u;

label_2ff2e8:
    // 0x2ff2e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff2ec:
    // 0x2ff2ec: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff2f0:
    // 0x2ff2f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff2f4:
    // 0x2ff2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff2f8:
    // 0x2ff2f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff2fc:
    // 0x2ff2fc: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff300:
    // 0x2ff300: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff304:
    if (ctx->pc == 0x2FF304u) {
        ctx->pc = 0x2FF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF300u;
        // 0x2ff304: 0x8c910044  lw          $s1, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF308u;
        goto label_2ff308;
    }
    ctx->pc = 0x2FF300u;
    {
        const bool branch_taken_0x2ff300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF300u;
        // 0x2ff304: 0x8c910044  lw          $s1, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff300) {
            ctx->pc = 0x2FF370u;
            goto label_2ff370;
        }
    }
    ctx->pc = 0x2FF308u;
label_2ff308:
    // 0x2ff308: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff30c:
    // 0x2ff30c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff310:
    // 0x2ff310: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff314:
    // 0x2ff314: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff318:
    // 0x2ff318: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff31c:
    // 0x2ff31c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff320:
    // 0x2ff320: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff320u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff324:
    // 0x2ff324: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff328:
    // 0x2ff328: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff32c:
    // 0x2ff32c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff330:
    // 0x2ff330: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff334:
    // 0x2ff334: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff338:
    if (ctx->pc == 0x2FF338u) {
        ctx->pc = 0x2FF338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF334u;
        // 0x2ff338: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF33Cu;
        goto label_2ff33c;
    }
    ctx->pc = 0x2FF334u;
    {
        const bool branch_taken_0x2ff334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff334) {
            ctx->pc = 0x2FF338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF334u;
            // 0x2ff338: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF350u;
            goto label_2ff350;
        }
    }
    ctx->pc = 0x2FF33Cu;
label_2ff33c:
    // 0x2ff33c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff340:
    // 0x2ff340: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff344:
    // 0x2ff344: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff348:
    // 0x2ff348: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff34c:
    if (ctx->pc == 0x2FF34Cu) {
        ctx->pc = 0x2FF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF348u;
        // 0x2ff34c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF350u;
        goto label_2ff350;
    }
    ctx->pc = 0x2FF348u;
    {
        const bool branch_taken_0x2ff348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF348u;
        // 0x2ff34c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff348) {
            ctx->pc = 0x2FF364u;
            goto label_2ff364;
        }
    }
    ctx->pc = 0x2FF350u;
label_2ff350:
    // 0x2ff350: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff354:
    // 0x2ff354: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff358:
    // 0x2ff358: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff35c:
    // 0x2ff35c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff35cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff360:
    // 0x2ff360: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff360u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff364:
    // 0x2ff364: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff368:
    // 0x2ff368: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff36c:
    if (ctx->pc == 0x2FF36Cu) {
        ctx->pc = 0x2FF36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF368u;
        // 0x2ff36c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF370u;
        goto label_2ff370;
    }
    ctx->pc = 0x2FF368u;
    {
        const bool branch_taken_0x2ff368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF368u;
        // 0x2ff36c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff368) {
            ctx->pc = 0x2FF3A4u;
            goto label_2ff3a4;
        }
    }
    ctx->pc = 0x2FF370u;
label_2ff370:
    // 0x2ff370: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff374:
    // 0x2ff374: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff378:
    // 0x2ff378: 0x40f809  jalr        $v0
label_2ff37c:
    if (ctx->pc == 0x2FF37Cu) {
        ctx->pc = 0x2FF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF378u;
        // 0x2ff37c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF380u;
        goto label_2ff380;
    }
    ctx->pc = 0x2FF378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF380u);
        ctx->pc = 0x2FF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF378u;
        // 0x2ff37c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF378u, 0x2FF380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF380u;
label_2ff380:
    // 0x2ff380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff384:
    // 0x2ff384: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff388:
    // 0x2ff388: 0xc0ca318  jal         func_328C60
label_2ff38c:
    if (ctx->pc == 0x2FF38Cu) {
        ctx->pc = 0x2FF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF388u;
        // 0x2ff38c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF390u;
        goto label_2ff390;
    }
    ctx->pc = 0x2FF388u;
    SET_GPR_U32(ctx, 31, 0x2FF390u);
    ctx->pc = 0x2FF38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF388u;
    // 0x2ff38c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF388u, 0x2FF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF390u;
label_2ff390:
    // 0x2ff390: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff394:
    // 0x2ff394: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff398:
    // 0x2ff398: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff39c:
    // 0x2ff39c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff39cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff3a0:
    // 0x2ff3a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff3a4:
    // 0x2ff3a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff3a8:
    // 0x2ff3a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff3a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff3ac:
    // 0x2ff3ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff3acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff3b0:
    // 0x2ff3b0: 0x3e00008  jr          $ra
label_2ff3b4:
    if (ctx->pc == 0x2FF3B4u) {
        ctx->pc = 0x2FF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF3B0u;
        // 0x2ff3b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF3B8u;
        goto label_fallthrough_0x2ff3b0;
    }
    ctx->pc = 0x2FF3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF3B0u;
        // 0x2ff3b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff3b0:
    ctx->pc = 0x2FF3B8u;
}
