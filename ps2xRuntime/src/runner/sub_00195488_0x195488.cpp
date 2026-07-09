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

// Function: sub_00195488
// Address: 0x195488 - 0x195580
void sub_00195488_0x195488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195488_0x195488");
#endif

    switch (ctx->pc) {
        case 0x1954c4u: goto label_1954c4;
        case 0x1954e8u: goto label_1954e8;
        case 0x195508u: goto label_195508;
        case 0x195510u: goto label_195510;
        case 0x195528u: goto label_195528;
        case 0x195558u: goto label_195558;
        default: break;
    }

    ctx->pc = 0x195488u;

    // 0x195488: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x195488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19548c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19548cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195490: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x195490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x195494: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x195494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x195498: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x195498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19549c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x19549cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1954a0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1954a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1954a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1954a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954a8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1954a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1954ac: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1954acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1954b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1954b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1954b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1954b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1954bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1954BCu;
    SET_GPR_U32(ctx, 31, 0x1954C4u);
    ctx->pc = 0x1954C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1954BCu;
    // 0x1954c0: 0x3c140011  lui         $s4, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1954BCu, 0x1954C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1954C4u;
label_1954c4:
    // 0x1954c4: 0x2413002d  addiu       $s3, $zero, 0x2D
    ctx->pc = 0x1954c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1954c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1954c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1954cc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1954ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1954d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1954d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1954d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1954d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1954d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1954dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1954e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1954E0u;
    SET_GPR_U32(ctx, 31, 0x1954E8u);
    ctx->pc = 0x1954E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1954E0u;
    // 0x1954e4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1954E0u, 0x1954E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1954E8u;
label_1954e8:
    // 0x1954e8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1954e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1954ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1954ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1954f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1954f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954f4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1954f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1954f8: 0x24a55fe0  addiu       $a1, $a1, 0x5FE0
    ctx->pc = 0x1954f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24544));
    // 0x1954fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1954fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195500u;
    SET_GPR_U32(ctx, 31, 0x195508u);
    ctx->pc = 0x195504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195500u;
    // 0x195504: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195500u, 0x195508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195508u;
label_195508:
    // 0x195508: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x195508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19550c: 0x0  nop
    ctx->pc = 0x19550cu;
    // NOP
label_195510:
    // 0x195510: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x195510u;
    {
        const bool branch_taken_0x195510 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x195510) {
            ctx->pc = 0x195514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195510u;
            // 0x195514: 0xa2330000  sb          $s3, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195534u;
            goto label_195534;
        }
    }
    ctx->pc = 0x195518u;
    // 0x195518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19551c: 0x26855d50  addiu       $a1, $s4, 0x5D50
    ctx->pc = 0x19551cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23888));
    // 0x195520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195520u;
    SET_GPR_U32(ctx, 31, 0x195528u);
    ctx->pc = 0x195524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195520u;
    // 0x195524: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195520u, 0x195528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195528u;
label_195528:
    // 0x195528: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x195528u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19552c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19552cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195530: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x195530u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_195534:
    // 0x195534: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x195534u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x195538: 0x2e42002c  sltiu       $v0, $s2, 0x2C
    ctx->pc = 0x195538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)44) ? 1 : 0);
    // 0x19553c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19553Cu;
    {
        const bool branch_taken_0x19553c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19553Cu;
        // 0x195540: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19553c) {
            ctx->pc = 0x195510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195510;
        }
    }
    ctx->pc = 0x195544u;
    // 0x195544: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x195544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195548u;
    {
        const bool branch_taken_0x195548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195548u;
        // 0x19554c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195548) {
            ctx->pc = 0x19555Cu;
            goto label_19555c;
        }
    }
    ctx->pc = 0x195550u;
    // 0x195550: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195550u;
    SET_GPR_U32(ctx, 31, 0x195558u);
    ctx->pc = 0x195554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195550u;
    // 0x195554: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195550u, 0x195558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195558u;
label_195558:
    // 0x195558: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x195558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19555c:
    // 0x19555c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19555cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x195560: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x195560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x195564: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x195564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x195568: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x195568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19556c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19556cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195570: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x195570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195574: 0x3e00008  jr          $ra
    ctx->pc = 0x195574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195574u;
        // 0x195578: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19557Cu;
    // 0x19557c: 0x0  nop
    ctx->pc = 0x19557cu;
    // NOP
}
