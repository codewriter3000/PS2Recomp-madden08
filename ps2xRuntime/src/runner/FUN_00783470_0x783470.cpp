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

// Function: FUN_00783470
// Address: 0x783470 - 0x783718
void FUN_00783470_0x783470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00783470_0x783470");
#endif

    switch (ctx->pc) {
        case 0x7834acu: goto label_7834ac;
        case 0x7834bcu: goto label_7834bc;
        case 0x783588u: goto label_783588;
        case 0x783598u: goto label_783598;
        case 0x7835a8u: goto label_7835a8;
        case 0x7835b8u: goto label_7835b8;
        case 0x783630u: goto label_783630;
        case 0x783688u: goto label_783688;
        case 0x7836ecu: goto label_7836ec;
        default: break;
    }

    ctx->pc = 0x783470u;

    // 0x783470: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x783470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x783474: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x783474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x783478: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x783478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x78347c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x78347cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x783480: 0xffb700e0  sd          $s7, 0xE0($sp)
    ctx->pc = 0x783480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 23));
    // 0x783484: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x783484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783488: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x783488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x78348c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x78348cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x783490: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x783490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
    // 0x783494: 0xffb500c0  sd          $s5, 0xC0($sp)
    ctx->pc = 0x783494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 21));
    // 0x783498: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x783498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x78349c: 0xffb300a0  sd          $s3, 0xA0($sp)
    ctx->pc = 0x78349cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 19));
    // 0x7834a0: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x7834a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x7834a4: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x7834A4u;
    SET_GPR_U32(ctx, 31, 0x7834ACu);
    ctx->pc = 0x7834A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7834A4u;
    // 0x7834a8: 0xffb10080  sd          $s1, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x7834A4u, 0x7834ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7834ACu;
label_7834ac:
    // 0x7834ac: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7834acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7834b0: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x7834b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x7834b4: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x7834B4u;
    SET_GPR_U32(ctx, 31, 0x7834BCu);
    ctx->pc = 0x7834B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7834B4u;
    // 0x7834b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x7834B4u, 0x7834BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7834BCu;
label_7834bc:
    // 0x7834bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7834bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7834c0: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x7834c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7834c4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7834C4u;
    {
        const bool branch_taken_0x7834c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7834C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7834C4u;
        // 0x7834c8: 0x27b70040  addiu       $s7, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7834c4) {
            ctx->pc = 0x783520u;
            goto label_783520;
        }
    }
    ctx->pc = 0x7834CCu;
    // 0x7834cc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7834ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7834d0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x7834d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7834d4: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x7834D4u;
    {
        const bool branch_taken_0x7834d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7834d4) {
            ctx->pc = 0x7834D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7834D4u;
            // 0x7834d8: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783548u;
            goto label_783548;
        }
    }
    ctx->pc = 0x7834DCu;
    // 0x7834dc: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x7834dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x7834e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7834E0u;
    {
        const bool branch_taken_0x7834e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7834E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7834E0u;
        // 0x7834e4: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7834e0) {
            ctx->pc = 0x7834FCu;
            goto label_7834fc;
        }
    }
    ctx->pc = 0x7834E8u;
    // 0x7834e8: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x7834e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x7834ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7834ECu;
    {
        const bool branch_taken_0x7834ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7834F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7834ECu;
        // 0x7834f0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7834ec) {
            ctx->pc = 0x78350Cu;
            goto label_78350c;
        }
    }
    ctx->pc = 0x7834F4u;
    // 0x7834f4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7834F4u;
    {
        const bool branch_taken_0x7834f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7834F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7834F4u;
        // 0x7834f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7834f4) {
            ctx->pc = 0x783528u;
            goto label_783528;
        }
    }
    ctx->pc = 0x7834FCu;
label_7834fc:
    // 0x7834fc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7834FCu;
    {
        const bool branch_taken_0x7834fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7834FCu;
        // 0x783500: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7834fc) {
            ctx->pc = 0x783518u;
            goto label_783518;
        }
    }
    ctx->pc = 0x783504u;
    // 0x783504: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x783504u;
    {
        const bool branch_taken_0x783504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783504u;
        // 0x783508: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783504) {
            ctx->pc = 0x783548u;
            goto label_783548;
        }
    }
    ctx->pc = 0x78350Cu;
label_78350c:
    // 0x78350c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78350cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x783510: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x783510u;
    {
        const bool branch_taken_0x783510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783510u;
        // 0x783514: 0x24444c20  addiu       $a0, $v0, 0x4C20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783510) {
            ctx->pc = 0x7836E4u;
            goto label_7836e4;
        }
    }
    ctx->pc = 0x783518u;
label_783518:
    // 0x783518: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x783518u;
    {
        const bool branch_taken_0x783518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783518u;
        // 0x78351c: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783518) {
            ctx->pc = 0x78353Cu;
            goto label_78353c;
        }
    }
    ctx->pc = 0x783520u;
label_783520:
    // 0x783520: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x783520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783524: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x783524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_783528:
    // 0x783528: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x783528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x78352c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x78352cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x783530: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x783530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x783534: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x783534u;
    {
        const bool branch_taken_0x783534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783534u;
        // 0x783538: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783534) {
            ctx->pc = 0x7836E4u;
            goto label_7836e4;
        }
    }
    ctx->pc = 0x78353Cu;
label_78353c:
    // 0x78353c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x78353Cu;
    {
        const bool branch_taken_0x78353c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78353Cu;
        // 0x783540: 0xdfb30010  ld          $s3, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78353c) {
            ctx->pc = 0x783560u;
            goto label_783560;
        }
    }
    ctx->pc = 0x783544u;
    // 0x783544: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x783544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_783548:
    // 0x783548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x783548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78354c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x78354cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783550: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x783550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x783554: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x783554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x783558: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x783558u;
    {
        const bool branch_taken_0x783558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783558u;
        // 0x78355c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783558) {
            ctx->pc = 0x7836E4u;
            goto label_7836e4;
        }
    }
    ctx->pc = 0x783560u;
label_783560:
    // 0x783560: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x783560u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x783564: 0x16b03e  dsrl32      $s6, $s6, 0
    ctx->pc = 0x783564u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) >> (32 + 0));
    // 0x783568: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x783568u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78356c: 0x2768024  and         $s0, $s3, $s6
    ctx->pc = 0x78356cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 22));
    // 0x783570: 0x256a824  and         $s5, $s2, $s6
    ctx->pc = 0x783570u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & GPR_U64(ctx, 22));
    // 0x783574: 0x13983e  dsrl32      $s3, $s3, 0
    ctx->pc = 0x783574u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
    // 0x783578: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x783578u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x78357c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x78357cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783580: 0xc1e090a  jal         func_782428
    ctx->pc = 0x783580u;
    SET_GPR_U32(ctx, 31, 0x783588u);
    ctx->pc = 0x783584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783580u;
    // 0x783584: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x783580u, 0x783588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783588u;
label_783588:
    // 0x783588: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x783588u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78358c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x78358cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783590: 0xc1e090a  jal         func_782428
    ctx->pc = 0x783590u;
    SET_GPR_U32(ctx, 31, 0x783598u);
    ctx->pc = 0x783594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783590u;
    // 0x783594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x783590u, 0x783598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783598u;
label_783598:
    // 0x783598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x783598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78359c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x78359cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7835a0: 0xc1e090a  jal         func_782428
    ctx->pc = 0x7835A0u;
    SET_GPR_U32(ctx, 31, 0x7835A8u);
    ctx->pc = 0x7835A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7835A0u;
    // 0x7835a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x7835A0u, 0x7835A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7835A8u;
label_7835a8:
    // 0x7835a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7835a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7835ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7835acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7835b0: 0xc1e090a  jal         func_782428
    ctx->pc = 0x7835B0u;
    SET_GPR_U32(ctx, 31, 0x7835B8u);
    ctx->pc = 0x7835B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7835B0u;
    // 0x7835b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x7835B0u, 0x7835B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7835B8u;
label_7835b8:
    // 0x7835b8: 0x230802d  daddu       $s0, $s1, $s0
    ctx->pc = 0x7835b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    // 0x7835bc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x7835bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7835c0: 0x10203c  dsll32      $a0, $s0, 0
    ctx->pc = 0x7835c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 0));
    // 0x7835c4: 0x211882b  sltu        $s1, $s0, $s1
    ctx->pc = 0x7835c4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7835c8: 0x284202d  daddu       $a0, $s4, $a0
    ctx->pc = 0x7835c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 4));
    // 0x7835cc: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x7835ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x7835d0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x7835d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7835d4: 0x2168024  and         $s0, $s0, $s6
    ctx->pc = 0x7835d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 22));
    // 0x7835d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7835d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7835dc: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x7835dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x7835e0: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7835e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7835e4: 0x94a02b  sltu        $s4, $a0, $s4
    ctx->pc = 0x7835e4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x7835e8: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x7835e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x7835ec: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x7835ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7835f0: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x7835f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
    // 0x7835f4: 0x2348825  or          $s1, $s1, $s4
    ctx->pc = 0x7835f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 20));
    // 0x7835f8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7835f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7835fc: 0x230882d  daddu       $s1, $s1, $s0
    ctx->pc = 0x7835fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    // 0x783600: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x783600u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x783604: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783608: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x783608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x78360c: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x78360cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x783610: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x783610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x783614: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x783614u;
    {
        const bool branch_taken_0x783614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783614u;
        // 0x783618: 0xafa50048  sw          $a1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783614) {
            ctx->pc = 0x78365Cu;
            goto label_78365c;
        }
    }
    ctx->pc = 0x78361Cu;
    // 0x78361c: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x78361cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x783620: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x783620u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x783624: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x783624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783628: 0x318fa  dsrl        $v1, $v1, 3
    ctx->pc = 0x783628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 3);
    // 0x78362c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x78362cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_783630:
    // 0x783630: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x783630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x783634: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x783634u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x783638: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783638u;
    {
        const bool branch_taken_0x783638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783638u;
        // 0x78363c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783638) {
            ctx->pc = 0x783648u;
            goto label_783648;
        }
    }
    ctx->pc = 0x783640u;
    // 0x783640: 0x4207a  dsrl        $a0, $a0, 1
    ctx->pc = 0x783640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 1);
    // 0x783644: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x783644u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
label_783648:
    // 0x783648: 0x11887a  dsrl        $s1, $s1, 1
    ctx->pc = 0x783648u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> 1);
    // 0x78364c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x78364cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x783650: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x783650u;
    {
        const bool branch_taken_0x783650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783650u;
        // 0x783654: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783650) {
            ctx->pc = 0x783630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783630;
        }
    }
    ctx->pc = 0x783658u;
    // 0x783658: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x783658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
label_78365c:
    // 0x78365c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783660: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x783660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x783664: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x783664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x783668: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x783668u;
    {
        const bool branch_taken_0x783668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783668u;
        // 0x78366c: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783668) {
            ctx->pc = 0x7836B0u;
            goto label_7836b0;
        }
    }
    ctx->pc = 0x783670u;
    // 0x783670: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x783670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x783674: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x783674u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x783678: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x783678u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x78367c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x78367cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x783680: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x783680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783684: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x783684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
label_783688:
    // 0x783688: 0x118878  dsll        $s1, $s1, 1
    ctx->pc = 0x783688u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 1);
    // 0x78368c: 0x881824  and         $v1, $a0, $t0
    ctx->pc = 0x78368cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x783690: 0x2271025  or          $v0, $s1, $a3
    ctx->pc = 0x783690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 7));
    // 0x783694: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x783694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x783698: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x783698u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x78369c: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x78369cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7836a0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7836A0u;
    {
        const bool branch_taken_0x7836a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7836A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7836A0u;
        // 0x7836a4: 0x42078  dsll        $a0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7836a0) {
            ctx->pc = 0x783688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783688;
        }
    }
    ctx->pc = 0x7836A8u;
    // 0x7836a8: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x7836a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x7836ac: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x7836acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_7836b0:
    // 0x7836b0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7836b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7836b4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7836B4u;
    {
        const bool branch_taken_0x7836b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7836b4) {
            ctx->pc = 0x7836B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7836B4u;
            // 0x7836b8: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7836D8u;
            goto label_7836d8;
        }
    }
    ctx->pc = 0x7836BCu;
    // 0x7836bc: 0x32220100  andi        $v0, $s1, 0x100
    ctx->pc = 0x7836bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
    // 0x7836c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7836C0u;
    {
        const bool branch_taken_0x7836c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7836C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7836C0u;
        // 0x7836c4: 0x66220080  daddiu      $v0, $s1, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7836c0) {
            ctx->pc = 0x7836D0u;
            goto label_7836d0;
        }
    }
    ctx->pc = 0x7836C8u;
    // 0x7836c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7836C8u;
    {
        const bool branch_taken_0x7836c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7836CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7836C8u;
        // 0x7836cc: 0x66310080  daddiu      $s1, $s1, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7836c8) {
            ctx->pc = 0x7836D4u;
            goto label_7836d4;
        }
    }
    ctx->pc = 0x7836D0u;
label_7836d0:
    // 0x7836d0: 0x44880b  movn        $s1, $v0, $a0
    ctx->pc = 0x7836d0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_7836d4:
    // 0x7836d4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x7836d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
label_7836d8:
    // 0x7836d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7836d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7836dc: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x7836dcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x7836e0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7836e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7836e4:
    // 0x7836e4: 0xc1e0be8  jal         func_782FA0
    ctx->pc = 0x7836E4u;
    SET_GPR_U32(ctx, 31, 0x7836ECu);
    ctx->pc = 0x782FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782FA0u, 0x7836E4u, 0x7836ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7836ECu;
label_7836ec:
    // 0x7836ec: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x7836ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7836f0: 0xdfb700e0  ld          $s7, 0xE0($sp)
    ctx->pc = 0x7836f0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7836f4: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x7836f4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7836f8: 0xdfb500c0  ld          $s5, 0xC0($sp)
    ctx->pc = 0x7836f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7836fc: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x7836fcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x783700: 0xdfb300a0  ld          $s3, 0xA0($sp)
    ctx->pc = 0x783700u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x783704: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x783704u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x783708: 0xdfb10080  ld          $s1, 0x80($sp)
    ctx->pc = 0x783708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78370c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x78370cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x783710: 0x3e00008  jr          $ra
    ctx->pc = 0x783710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783710u;
        // 0x783714: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783718u;
}
