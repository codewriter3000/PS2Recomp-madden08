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

// Function: sub_005D92C0
// Address: 0x5d92c0 - 0x5d94b0
void sub_005D92C0_0x5d92c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D92C0_0x5d92c0");
#endif

    switch (ctx->pc) {
        case 0x5d92f8u: goto label_5d92f8;
        case 0x5d9340u: goto label_5d9340;
        case 0x5d935cu: goto label_5d935c;
        case 0x5d93fcu: goto label_5d93fc;
        case 0x5d9418u: goto label_5d9418;
        case 0x5d9430u: goto label_5d9430;
        case 0x5d945cu: goto label_5d945c;
        case 0x5d947cu: goto label_5d947c;
        default: break;
    }

    ctx->pc = 0x5d92c0u;

    // 0x5d92c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5d92c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5d92c4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5d92c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5d92c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5d92c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5d92cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5d92ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5d92d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d92d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d92d4: 0x59403  sra         $s2, $a1, 16
    ctx->pc = 0x5d92d4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5d92d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5d92d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5d92dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5d92dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5d92e0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x5d92e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d92e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5d92e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5d92e8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5d92e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d92ec: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x5d92ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x5d92f0: 0xc175e72  jal         func_5D79C8
    ctx->pc = 0x5D92F0u;
    SET_GPR_U32(ctx, 31, 0x5D92F8u);
    ctx->pc = 0x5D92F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D92F0u;
    // 0x5d92f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D79C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D79C8u, 0x5D92F0u, 0x5D92F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D92F8u;
label_5d92f8:
    // 0x5d92f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d92f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d92fc: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x5d92fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5d9300: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x5D9300u;
    {
        const bool branch_taken_0x5d9300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9300u;
        // 0x5d9304: 0x52900a  movz        $s2, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9300) {
            ctx->pc = 0x5D9484u;
            goto label_5d9484;
        }
    }
    ctx->pc = 0x5D9308u;
    // 0x5d9308: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5d9308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5d930c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5d930cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5d9310: 0x2442d3d0  addiu       $v0, $v0, -0x2C30
    ctx->pc = 0x5d9310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955984));
    // 0x5d9314: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d9314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d9318: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d9318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d931c: 0x800008  jr          $a0
    ctx->pc = 0x5D931Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D9324u: goto label_5d9324;
            case 0x5D9374u: goto label_5d9374;
            case 0x5D9384u: goto label_5d9384;
            case 0x5D9394u: goto label_5d9394;
            case 0x5D93A4u: goto label_5d93a4;
            case 0x5D93B4u: goto label_5d93b4;
            case 0x5D93C4u: goto label_5d93c4;
            case 0x5D93D4u: goto label_5d93d4;
            case 0x5D93E4u: goto label_5d93e4;
            case 0x5D9404u: goto label_5d9404;
            case 0x5D9420u: goto label_5d9420;
            case 0x5D9438u: goto label_5d9438;
            case 0x5D9448u: goto label_5d9448;
            case 0x5D9464u: goto label_5d9464;
            case 0x5D9484u: goto label_5d9484;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D931Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D9324u;
label_5d9324:
    // 0x5d9324: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x5d9324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x5d9328: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d9328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d932c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D932Cu;
    {
        const bool branch_taken_0x5d932c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D932Cu;
        // 0x5d9330: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d932c) {
            ctx->pc = 0x5D9364u;
            goto label_5d9364;
        }
    }
    ctx->pc = 0x5D9334u;
    // 0x5d9334: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x5d9334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x5d9338: 0xc175e72  jal         func_5D79C8
    ctx->pc = 0x5D9338u;
    SET_GPR_U32(ctx, 31, 0x5D9340u);
    ctx->pc = 0x5D933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9338u;
    // 0x5d933c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D79C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D79C8u, 0x5D9338u, 0x5D9340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9340u;
label_5d9340:
    // 0x5d9340: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9348: 0x24a5d228  addiu       $a1, $a1, -0x2DD8
    ctx->pc = 0x5d9348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955560));
    // 0x5d934c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5d934cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9350: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5d9350u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9354: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D9354u;
    SET_GPR_U32(ctx, 31, 0x5D935Cu);
    ctx->pc = 0x5D9358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9354u;
    // 0x5d9358: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D9354u, 0x5D935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D935Cu;
label_5d935c:
    // 0x5d935c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x5D935Cu;
    {
        const bool branch_taken_0x5d935c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D935Cu;
        // 0x5d9360: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d935c) {
            ctx->pc = 0x5D9494u;
            goto label_5d9494;
        }
    }
    ctx->pc = 0x5D9364u;
label_5d9364:
    // 0x5d9364: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d936c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x5D936Cu;
    {
        const bool branch_taken_0x5d936c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D936Cu;
        // 0x5d9370: 0x24a5d248  addiu       $a1, $a1, -0x2DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d936c) {
            ctx->pc = 0x5D9454u;
            goto label_5d9454;
        }
    }
    ctx->pc = 0x5D9374u;
label_5d9374:
    // 0x5d9374: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d937c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5D937Cu;
    {
        const bool branch_taken_0x5d937c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D937Cu;
        // 0x5d9380: 0x24a5d260  addiu       $a1, $a1, -0x2DA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d937c) {
            ctx->pc = 0x5D93F0u;
            goto label_5d93f0;
        }
    }
    ctx->pc = 0x5D9384u;
label_5d9384:
    // 0x5d9384: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9388: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d938c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5D938Cu;
    {
        const bool branch_taken_0x5d938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D938Cu;
        // 0x5d9390: 0x24a5d278  addiu       $a1, $a1, -0x2D88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d938c) {
            ctx->pc = 0x5D93F0u;
            goto label_5d93f0;
        }
    }
    ctx->pc = 0x5D9394u;
label_5d9394:
    // 0x5d9394: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9398: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d939c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5D939Cu;
    {
        const bool branch_taken_0x5d939c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D93A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D939Cu;
        // 0x5d93a0: 0x24a5d298  addiu       $a1, $a1, -0x2D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d939c) {
            ctx->pc = 0x5D93F0u;
            goto label_5d93f0;
        }
    }
    ctx->pc = 0x5D93A4u;
label_5d93a4:
    // 0x5d93a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d93a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d93a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d93ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5D93ACu;
    {
        const bool branch_taken_0x5d93ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D93ACu;
        // 0x5d93b0: 0x24a5d2c0  addiu       $a1, $a1, -0x2D40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d93ac) {
            ctx->pc = 0x5D93F0u;
            goto label_5d93f0;
        }
    }
    ctx->pc = 0x5D93B4u;
label_5d93b4:
    // 0x5d93b4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d93b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d93b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d93b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d93bc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5D93BCu;
    {
        const bool branch_taken_0x5d93bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D93BCu;
        // 0x5d93c0: 0x24a5d2e0  addiu       $a1, $a1, -0x2D20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d93bc) {
            ctx->pc = 0x5D9454u;
            goto label_5d9454;
        }
    }
    ctx->pc = 0x5D93C4u;
label_5d93c4:
    // 0x5d93c4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d93c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d93c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d93c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d93cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D93CCu;
    {
        const bool branch_taken_0x5d93cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D93CCu;
        // 0x5d93d0: 0x24a5d2f0  addiu       $a1, $a1, -0x2D10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d93cc) {
            ctx->pc = 0x5D93F0u;
            goto label_5d93f0;
        }
    }
    ctx->pc = 0x5D93D4u;
label_5d93d4:
    // 0x5d93d4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d93d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d93d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d93d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d93dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5D93DCu;
    {
        const bool branch_taken_0x5d93dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D93E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D93DCu;
        // 0x5d93e0: 0x24a5d310  addiu       $a1, $a1, -0x2CF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d93dc) {
            ctx->pc = 0x5D9454u;
            goto label_5d9454;
        }
    }
    ctx->pc = 0x5D93E4u;
label_5d93e4:
    // 0x5d93e4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d93e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d93e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d93e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d93ec: 0x24a5d338  addiu       $a1, $a1, -0x2CC8
    ctx->pc = 0x5d93ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955832));
label_5d93f0:
    // 0x5d93f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5d93f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d93f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D93F4u;
    SET_GPR_U32(ctx, 31, 0x5D93FCu);
    ctx->pc = 0x5D93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D93F4u;
    // 0x5d93f8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D93F4u, 0x5D93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D93FCu;
label_5d93fc:
    // 0x5d93fc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5D93FCu;
    {
        const bool branch_taken_0x5d93fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D93FCu;
        // 0x5d9400: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d93fc) {
            ctx->pc = 0x5D9494u;
            goto label_5d9494;
        }
    }
    ctx->pc = 0x5D9404u;
label_5d9404:
    // 0x5d9404: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d940c: 0x24a5d358  addiu       $a1, $a1, -0x2CA8
    ctx->pc = 0x5d940cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955864));
    // 0x5d9410: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D9410u;
    SET_GPR_U32(ctx, 31, 0x5D9418u);
    ctx->pc = 0x5D9414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9410u;
    // 0x5d9414: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D9410u, 0x5D9418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9418u;
label_5d9418:
    // 0x5d9418: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5D9418u;
    {
        const bool branch_taken_0x5d9418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9418u;
        // 0x5d941c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9418) {
            ctx->pc = 0x5D9494u;
            goto label_5d9494;
        }
    }
    ctx->pc = 0x5D9420u;
label_5d9420:
    // 0x5d9420: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5d9420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5d9424: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9428: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D9428u;
    SET_GPR_U32(ctx, 31, 0x5D9430u);
    ctx->pc = 0x5D942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9428u;
    // 0x5d942c: 0x24a57140  addiu       $a1, $a1, 0x7140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D9428u, 0x5D9430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9430u;
label_5d9430:
    // 0x5d9430: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5D9430u;
    {
        const bool branch_taken_0x5d9430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9430u;
        // 0x5d9434: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9430) {
            ctx->pc = 0x5D9494u;
            goto label_5d9494;
        }
    }
    ctx->pc = 0x5D9438u;
label_5d9438:
    // 0x5d9438: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d943c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9440: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D9440u;
    {
        const bool branch_taken_0x5d9440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9440u;
        // 0x5d9444: 0x24a5d368  addiu       $a1, $a1, -0x2C98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9440) {
            ctx->pc = 0x5D9454u;
            goto label_5d9454;
        }
    }
    ctx->pc = 0x5D9448u;
label_5d9448:
    // 0x5d9448: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d944c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d944cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9450: 0x24a5d380  addiu       $a1, $a1, -0x2C80
    ctx->pc = 0x5d9450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955904));
label_5d9454:
    // 0x5d9454: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D9454u;
    SET_GPR_U32(ctx, 31, 0x5D945Cu);
    ctx->pc = 0x5D9458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9454u;
    // 0x5d9458: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D9454u, 0x5D945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D945Cu;
label_5d945c:
    // 0x5d945c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5D945Cu;
    {
        const bool branch_taken_0x5d945c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D945Cu;
        // 0x5d9460: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d945c) {
            ctx->pc = 0x5D9494u;
            goto label_5d9494;
        }
    }
    ctx->pc = 0x5D9464u;
label_5d9464:
    // 0x5d9464: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9468: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d946c: 0x24a5d3a0  addiu       $a1, $a1, -0x2C60
    ctx->pc = 0x5d946cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955936));
    // 0x5d9470: 0x123823  negu        $a3, $s2
    ctx->pc = 0x5d9470u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x5d9474: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D9474u;
    SET_GPR_U32(ctx, 31, 0x5D947Cu);
    ctx->pc = 0x5D9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9474u;
    // 0x5d9478: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D9474u, 0x5D947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D947Cu;
label_5d947c:
    // 0x5d947c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5D947Cu;
    {
        const bool branch_taken_0x5d947c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D947Cu;
        // 0x5d9480: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d947c) {
            ctx->pc = 0x5D9494u;
            goto label_5d9494;
        }
    }
    ctx->pc = 0x5D9484u;
label_5d9484:
    // 0x5d9484: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5d9484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5d9488: 0x90437120  lbu         $v1, 0x7120($v0)
    ctx->pc = 0x5d9488u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907120u));
    // 0x5d948c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x5d948cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5d9490: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5d9490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5d9494:
    // 0x5d9494: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5d9494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d9498: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5d9498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d949c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5d949cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d94a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5d94a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d94a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D94A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D94A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D94A4u;
        // 0x5d94a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D94A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D94ACu;
    // 0x5d94ac: 0x0  nop
    ctx->pc = 0x5d94acu;
    // NOP
}
