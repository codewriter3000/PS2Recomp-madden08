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

// Function: sub_00248FE8
// Address: 0x248fe8 - 0x249220
void sub_00248FE8_0x248fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248FE8_0x248fe8");
#endif

    switch (ctx->pc) {
        case 0x24903cu: goto label_24903c;
        case 0x24905cu: goto label_24905c;
        case 0x24909cu: goto label_24909c;
        case 0x2490ccu: goto label_2490cc;
        case 0x2490e8u: goto label_2490e8;
        case 0x2490f8u: goto label_2490f8;
        case 0x249118u: goto label_249118;
        case 0x249120u: goto label_249120;
        case 0x24912cu: goto label_24912c;
        case 0x249148u: goto label_249148;
        case 0x249154u: goto label_249154;
        case 0x249184u: goto label_249184;
        case 0x249190u: goto label_249190;
        case 0x2491acu: goto label_2491ac;
        case 0x2491bcu: goto label_2491bc;
        case 0x2491d0u: goto label_2491d0;
        case 0x2491ecu: goto label_2491ec;
        default: break;
    }

    ctx->pc = 0x248fe8u;

    // 0x248fe8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x248fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x248fec: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x248fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x248ff0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x248ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x248ff4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x248ff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ff8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x248ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x248ffc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x248ffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249000: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x249000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x249004: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x249004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249008: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x249008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x24900c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x24900cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249010: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x249010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x249014: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x249014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x249018: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x249018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x24901c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x24901cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x249020: 0x12400072  beqz        $s2, . + 4 + (0x72 << 2)
    ctx->pc = 0x249020u;
    {
        const bool branch_taken_0x249020 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x249024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249020u;
        // 0x249024: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249020) {
            ctx->pc = 0x2491ECu;
            goto label_2491ec;
        }
    }
    ctx->pc = 0x249028u;
    // 0x249028: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x249028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24902c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24902cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249030: 0x24a5ba90  addiu       $a1, $a1, -0x4570
    ctx->pc = 0x249030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949520));
    // 0x249034: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x249034u;
    SET_GPR_U32(ctx, 31, 0x24903Cu);
    ctx->pc = 0x249038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249034u;
    // 0x249038: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x249034u, 0x24903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24903Cu;
label_24903c:
    // 0x24903c: 0x8f83e390  lw          $v1, -0x1C70($gp)
    ctx->pc = 0x24903cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960016)));
    // 0x249040: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x249040u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x249044: 0x10600069  beqz        $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x249044u;
    {
        const bool branch_taken_0x249044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x249048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249044u;
        // 0x249048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249044) {
            ctx->pc = 0x2491ECu;
            goto label_2491ec;
        }
    }
    ctx->pc = 0x24904Cu;
    // 0x24904c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24904cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249050: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x249050u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x249054: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x249054u;
    SET_GPR_U32(ctx, 31, 0x24905Cu);
    ctx->pc = 0x249058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249054u;
    // 0x249058: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x249054u, 0x24905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24905Cu;
label_24905c:
    // 0x24905c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x24905cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x249060: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x249060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x249064: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x249064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x249068: 0x90850570  lbu         $a1, 0x570($a0)
    ctx->pc = 0x249068u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x150570u));
    // 0x24906c: 0x24630990  addiu       $v1, $v1, 0x990
    ctx->pc = 0x24906cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2448));
    // 0x249070: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x249070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x249074: 0x27a40011  addiu       $a0, $sp, 0x11
    ctx->pc = 0x249074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x249078: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x249078u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x24907c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24907cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x249080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249084: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x249084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x249088: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x249088u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24908c: 0x3c1e0015  lui         $fp, 0x15
    ctx->pc = 0x24908cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)21 << 16));
    // 0x249090: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x249090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x249094: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x249094u;
    SET_GPR_U32(ctx, 31, 0x24909Cu);
    ctx->pc = 0x249098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249094u;
    // 0x249098: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x249094u, 0x24909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24909Cu;
label_24909c:
    // 0x24909c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24909cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2490a0: 0x8f87e394  lw          $a3, -0x1C6C($gp)
    ctx->pc = 0x2490a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960020)));
    // 0x2490a4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2490a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2490a8: 0x24a50578  addiu       $a1, $a1, 0x578
    ctx->pc = 0x2490a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1400));
    // 0x2490ac: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2490acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2490b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2490b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2490b4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2490b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2490b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2490b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2490bc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2490bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2490c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2490c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2490c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2490C4u;
    SET_GPR_U32(ctx, 31, 0x2490CCu);
    ctx->pc = 0x2490C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2490C4u;
    // 0x2490c8: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2490C4u, 0x2490CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490CCu;
label_2490cc:
    // 0x2490cc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2490CCu;
    {
        const bool branch_taken_0x2490cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2490D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490CCu;
        // 0x2490d0: 0x27c20618  addiu       $v0, $fp, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2490cc) {
            ctx->pc = 0x249160u;
            goto label_249160;
        }
    }
    ctx->pc = 0x2490D4u;
    // 0x2490d4: 0x3c160015  lui         $s6, 0x15
    ctx->pc = 0x2490d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)21 << 16));
    // 0x2490d8: 0x2415001f  addiu       $s5, $zero, 0x1F
    ctx->pc = 0x2490d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2490dc: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x2490dcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x2490e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2490e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2490e4: 0x0  nop
    ctx->pc = 0x2490e4u;
    // NOP
label_2490e8:
    // 0x2490e8: 0x26c505f8  addiu       $a1, $s6, 0x5F8
    ctx->pc = 0x2490e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1528));
    // 0x2490ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2490ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2490f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2490F0u;
    SET_GPR_U32(ctx, 31, 0x2490F8u);
    ctx->pc = 0x2490F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2490F0u;
    // 0x2490f4: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2490F0u, 0x2490F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490F8u;
label_2490f8:
    // 0x2490f8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2490F8u;
    {
        const bool branch_taken_0x2490f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2490FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490F8u;
        // 0x2490fc: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2490f8) {
            ctx->pc = 0x24915Cu;
            goto label_24915c;
        }
    }
    ctx->pc = 0x249100u;
    // 0x249100: 0x5095fff9  beql        $a0, $s5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x249100u;
    {
        const bool branch_taken_0x249100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        if (branch_taken_0x249100) {
            ctx->pc = 0x249104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249100u;
            // 0x249104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2490E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2490e8;
        }
    }
    ctx->pc = 0x249108u;
    // 0x249108: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x249108u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24910c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x24910cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x249110: 0xc18d372  jal         func_634DC8
    ctx->pc = 0x249110u;
    SET_GPR_U32(ctx, 31, 0x249118u);
    ctx->pc = 0x249114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249110u;
    // 0x249114: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634DC8u, 0x249110u, 0x249118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249118u;
label_249118:
    // 0x249118: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x249118u;
    SET_GPR_U32(ctx, 31, 0x249120u);
    ctx->pc = 0x24911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249118u;
    // 0x24911c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x249118u, 0x249120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249120u;
label_249120:
    // 0x249120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x249120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249124: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x249124u;
    SET_GPR_U32(ctx, 31, 0x24912Cu);
    ctx->pc = 0x249128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249124u;
    // 0x249128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x249124u, 0x24912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24912Cu;
label_24912c:
    // 0x24912c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x24912cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x249130: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x249130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x249134: 0x213802b  sltu        $s0, $s0, $s3
    ctx->pc = 0x249134u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x249138: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x249138u;
    {
        const bool branch_taken_0x249138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249138u;
        // 0x24913c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249138) {
            ctx->pc = 0x24915Cu;
            goto label_24915c;
        }
    }
    ctx->pc = 0x249140u;
    // 0x249140: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x249140u;
    SET_GPR_U32(ctx, 31, 0x249148u);
    ctx->pc = 0x249144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249140u;
    // 0x249144: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x249140u, 0x249148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249148u;
label_249148:
    // 0x249148: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x249148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24914c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x24914Cu;
    SET_GPR_U32(ctx, 31, 0x249154u);
    ctx->pc = 0x249150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24914Cu;
    // 0x249150: 0x2685bb08  addiu       $a1, $s4, -0x44F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294949640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x24914Cu, 0x249154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249154u;
label_249154:
    // 0x249154: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x249154u;
    {
        const bool branch_taken_0x249154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249154u;
        // 0x249158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249154) {
            ctx->pc = 0x2490E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2490e8;
        }
    }
    ctx->pc = 0x24915Cu;
label_24915c:
    // 0x24915c: 0x27c20618  addiu       $v0, $fp, 0x618
    ctx->pc = 0x24915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1560));
label_249160:
    // 0x249160: 0xdfc30618  ld          $v1, 0x618($fp)
    ctx->pc = 0x249160u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 30), 1560)));
    // 0x249164: 0xdc440008  ld          $a0, 0x8($v0)
    ctx->pc = 0x249164u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x249168: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x249168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24916c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x24916cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x249170: 0x16e50010  bne         $s7, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x249170u;
    {
        const bool branch_taken_0x249170 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 5));
        ctx->pc = 0x249174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249170u;
        // 0x249174: 0xffa40018  sd          $a0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249170) {
            ctx->pc = 0x2491B4u;
            goto label_2491b4;
        }
    }
    ctx->pc = 0x249178u;
    // 0x249178: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x249178u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24917c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x24917Cu;
    SET_GPR_U32(ctx, 31, 0x249184u);
    ctx->pc = 0x249180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24917Cu;
    // 0x249180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x24917Cu, 0x249184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249184u;
label_249184:
    // 0x249184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x249184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249188: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x249188u;
    SET_GPR_U32(ctx, 31, 0x249190u);
    ctx->pc = 0x24918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249188u;
    // 0x24918c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x249188u, 0x249190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249190u;
label_249190:
    // 0x249190: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x249190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x249194: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x249194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x249198: 0x213802b  sltu        $s0, $s0, $s3
    ctx->pc = 0x249198u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x24919c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24919Cu;
    {
        const bool branch_taken_0x24919c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2491A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24919Cu;
        // 0x2491a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24919c) {
            ctx->pc = 0x2491B4u;
            goto label_2491b4;
        }
    }
    ctx->pc = 0x2491A4u;
    // 0x2491a4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2491A4u;
    SET_GPR_U32(ctx, 31, 0x2491ACu);
    ctx->pc = 0x2491A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491A4u;
    // 0x2491a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2491A4u, 0x2491ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491ACu;
label_2491ac:
    // 0x2491ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2491ACu;
    {
        const bool branch_taken_0x2491ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2491B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2491ACu;
        // 0x2491b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2491ac) {
            ctx->pc = 0x2491DCu;
            goto label_2491dc;
        }
    }
    ctx->pc = 0x2491B4u;
label_2491b4:
    // 0x2491b4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2491B4u;
    SET_GPR_U32(ctx, 31, 0x2491BCu);
    ctx->pc = 0x2491B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491B4u;
    // 0x2491b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2491B4u, 0x2491BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491BCu;
label_2491bc:
    // 0x2491bc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2491bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2491c0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2491C0u;
    {
        const bool branch_taken_0x2491c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2491C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2491C0u;
        // 0x2491c4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2491c0) {
            ctx->pc = 0x2491DCu;
            goto label_2491dc;
        }
    }
    ctx->pc = 0x2491C8u;
    // 0x2491c8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2491C8u;
    SET_GPR_U32(ctx, 31, 0x2491D0u);
    ctx->pc = 0x2491CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491C8u;
    // 0x2491cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2491C8u, 0x2491D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491D0u;
label_2491d0:
    // 0x2491d0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2491d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2491d4: 0xa040fffe  sb          $zero, -0x2($v0)
    ctx->pc = 0x2491d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967294), (uint8_t)GPR_U32(ctx, 0));
    // 0x2491d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2491d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2491dc:
    // 0x2491dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2491DCu;
    {
        const bool branch_taken_0x2491dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2491E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2491DCu;
        // 0x2491e0: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2491dc) {
            ctx->pc = 0x2491F0u;
            goto label_2491f0;
        }
    }
    ctx->pc = 0x2491E4u;
    // 0x2491e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2491E4u;
    SET_GPR_U32(ctx, 31, 0x2491ECu);
    ctx->pc = 0x2491E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491E4u;
    // 0x2491e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2491E4u, 0x2491ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491ECu;
label_2491ec:
    // 0x2491ec: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2491ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2491f0:
    // 0x2491f0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x2491f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2491f4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x2491f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2491f8: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x2491f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2491fc: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x2491fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249200: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x249200u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x249204: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x249204u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249208: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x249208u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24920c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x24920cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x249210: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x249210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x249214: 0x3e00008  jr          $ra
    ctx->pc = 0x249214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249214u;
        // 0x249218: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24921Cu;
    // 0x24921c: 0x0  nop
    ctx->pc = 0x24921cu;
    // NOP
}
