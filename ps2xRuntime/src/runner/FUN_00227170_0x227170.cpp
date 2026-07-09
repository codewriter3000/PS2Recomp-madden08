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

// Function: FUN_00227170
// Address: 0x227170 - 0x227300
void FUN_00227170_0x227170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00227170_0x227170");
#endif

    switch (ctx->pc) {
        case 0x227198u: goto label_227198;
        case 0x2271a8u: goto label_2271a8;
        case 0x2271c0u: goto label_2271c0;
        case 0x2271e0u: goto label_2271e0;
        case 0x22721cu: goto label_22721c;
        case 0x227238u: goto label_227238;
        case 0x227254u: goto label_227254;
        case 0x227278u: goto label_227278;
        case 0x227298u: goto label_227298;
        case 0x2272c8u: goto label_2272c8;
        case 0x2272e0u: goto label_2272e0;
        default: break;
    }

    ctx->pc = 0x227170u;

    // 0x227170: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x227170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x227174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x227174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227178: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x227178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x22717c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22717cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x227180: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227184: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x227184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x227188: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x227188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22718c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22718cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x227190: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x227190u;
    SET_GPR_U32(ctx, 31, 0x227198u);
    ctx->pc = 0x227194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227190u;
    // 0x227194: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x227190u, 0x227198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227198u;
label_227198:
    // 0x227198: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x227198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22719c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22719cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2271a0: 0xc089ba4  jal         func_226E90
    ctx->pc = 0x2271A0u;
    SET_GPR_U32(ctx, 31, 0x2271A8u);
    ctx->pc = 0x2271A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2271A0u;
    // 0x2271a4: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226E90u, 0x2271A0u, 0x2271A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2271A8u;
label_2271a8:
    // 0x2271a8: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x2271a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2271ac: 0x3c055351  lui         $a1, 0x5351
    ctx->pc = 0x2271acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21329 << 16));
    // 0x2271b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2271b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2271b4: 0x34a55749  ori         $a1, $a1, 0x5749
    ctx->pc = 0x2271b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    // 0x2271b8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2271B8u;
    SET_GPR_U32(ctx, 31, 0x2271C0u);
    ctx->pc = 0x2271BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2271B8u;
    // 0x2271bc: 0xac700008  sw          $s0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2271B8u, 0x2271C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2271C0u;
label_2271c0:
    // 0x2271c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2271C0u;
    {
        const bool branch_taken_0x2271c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2271C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2271C0u;
        // 0x2271c4: 0x3c055341  lui         $a1, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2271c0) {
            ctx->pc = 0x2271D4u;
            goto label_2271d4;
        }
    }
    ctx->pc = 0x2271C8u;
    // 0x2271c8: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x2271c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2271cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2271ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2271d0: 0xa062002f  sb          $v0, 0x2F($v1)
    ctx->pc = 0x2271d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 47), (uint8_t)GPR_U32(ctx, 2));
label_2271d4:
    // 0x2271d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2271d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2271d8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2271D8u;
    SET_GPR_U32(ctx, 31, 0x2271E0u);
    ctx->pc = 0x2271DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2271D8u;
    // 0x2271dc: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2271D8u, 0x2271E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2271E0u;
label_2271e0:
    // 0x2271e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2271e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2271e4: 0x1460003a  bnez        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2271E4u;
    {
        const bool branch_taken_0x2271e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2271E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2271E4u;
        // 0x2271e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2271e4) {
            ctx->pc = 0x2272D0u;
            goto label_2272d0;
        }
    }
    ctx->pc = 0x2271ECu;
    // 0x2271ec: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x2271ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2271f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2271f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2271f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2271f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2271f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2271f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2271fc: 0xa062002e  sb          $v0, 0x2E($v1)
    ctx->pc = 0x2271fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 46), (uint8_t)GPR_U32(ctx, 2));
    // 0x227200: 0x24a551c8  addiu       $a1, $a1, 0x51C8
    ctx->pc = 0x227200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20936));
    // 0x227204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x227204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227208: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x227208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22720c: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x22720cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x227210: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x227210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227214u;
    SET_GPR_U32(ctx, 31, 0x22721Cu);
    ctx->pc = 0x227218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227214u;
    // 0x227218: 0x8c490008  lw          $t1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227214u, 0x22721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22721Cu;
label_22721c:
    // 0x22721c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22721cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227220: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x227220u;
    {
        const bool branch_taken_0x227220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227220u;
        // 0x227224: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227220) {
            ctx->pc = 0x2272D0u;
            goto label_2272d0;
        }
    }
    ctx->pc = 0x227228u;
    // 0x227228: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x227228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22722c: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x22722cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x227230: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x227230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x227234: 0x0  nop
    ctx->pc = 0x227234u;
    // NOP
label_227238:
    // 0x227238: 0x8f87d9c0  lw          $a3, -0x2640($gp)
    ctx->pc = 0x227238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x22723c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22723cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227240: 0x26455228  addiu       $a1, $s2, 0x5228
    ctx->pc = 0x227240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 21032));
    // 0x227244: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x227244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227248: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x227248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x22724c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22724Cu;
    SET_GPR_U32(ctx, 31, 0x227254u);
    ctx->pc = 0x227250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22724Cu;
    // 0x227250: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22724Cu, 0x227254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227254u;
label_227254:
    // 0x227254: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227258: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x227258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x22725c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x22725Cu;
    {
        const bool branch_taken_0x22725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22725Cu;
        // 0x227260: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22725c) {
            ctx->pc = 0x227238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_227238;
        }
    }
    ctx->pc = 0x227264u;
    // 0x227264: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x227264u;
    {
        const bool branch_taken_0x227264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227264u;
        // 0x227268: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227264) {
            ctx->pc = 0x2272D0u;
            goto label_2272d0;
        }
    }
    ctx->pc = 0x22726Cu;
    // 0x22726c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22726cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227270: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x227270u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x227274: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x227274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_227278:
    // 0x227278: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x227278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x22727c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22727cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227280: 0x26255248  addiu       $a1, $s1, 0x5248
    ctx->pc = 0x227280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 21064));
    // 0x227284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x227284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x227288: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x227288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22728c: 0x8c470040  lw          $a3, 0x40($v0)
    ctx->pc = 0x22728cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x227290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227290u;
    SET_GPR_U32(ctx, 31, 0x227298u);
    ctx->pc = 0x227294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227290u;
    // 0x227294: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227290u, 0x227298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227298u;
label_227298:
    // 0x227298: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227298u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22729c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x22729cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2272a0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2272A0u;
    {
        const bool branch_taken_0x2272a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2272A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272A0u;
        // 0x2272a4: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2272a0) {
            ctx->pc = 0x227278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_227278;
        }
    }
    ctx->pc = 0x2272A8u;
    // 0x2272a8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2272A8u;
    {
        const bool branch_taken_0x2272a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2272ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272A8u;
        // 0x2272ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2272a8) {
            ctx->pc = 0x2272D0u;
            goto label_2272d0;
        }
    }
    ctx->pc = 0x2272B0u;
    // 0x2272b0: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x2272b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2272b4: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x2272b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2272b8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2272b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2272bc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2272bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2272c0: 0xc197a10  jal         func_65E840
    ctx->pc = 0x2272C0u;
    SET_GPR_U32(ctx, 31, 0x2272C8u);
    ctx->pc = 0x2272C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2272C0u;
    // 0x2272c4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x2272C0u, 0x2272C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2272C8u;
label_2272c8:
    // 0x2272c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2272c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2272cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2272ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2272d0:
    // 0x2272d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2272D0u;
    {
        const bool branch_taken_0x2272d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2272D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272D0u;
        // 0x2272d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2272d0) {
            ctx->pc = 0x2272E8u;
            goto label_2272e8;
        }
    }
    ctx->pc = 0x2272D8u;
    // 0x2272d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2272D8u;
    SET_GPR_U32(ctx, 31, 0x2272E0u);
    ctx->pc = 0x2272DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2272D8u;
    // 0x2272dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2272D8u, 0x2272E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2272E0u;
label_2272e0:
    // 0x2272e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2272e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2272e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2272e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2272e8:
    // 0x2272e8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2272e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2272ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2272ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2272f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2272f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2272f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2272f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2272f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2272F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2272FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2272F8u;
        // 0x2272fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2272F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227300u;
}
