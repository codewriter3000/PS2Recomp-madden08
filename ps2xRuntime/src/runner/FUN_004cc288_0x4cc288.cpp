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

// Function: FUN_004cc288
// Address: 0x4cc288 - 0x4cc3b0
void FUN_004cc288_0x4cc288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cc288_0x4cc288");
#endif

    switch (ctx->pc) {
        case 0x4cc2c4u: goto label_4cc2c4;
        case 0x4cc2d8u: goto label_4cc2d8;
        case 0x4cc2f0u: goto label_4cc2f0;
        case 0x4cc314u: goto label_4cc314;
        case 0x4cc338u: goto label_4cc338;
        case 0x4cc340u: goto label_4cc340;
        case 0x4cc354u: goto label_4cc354;
        case 0x4cc378u: goto label_4cc378;
        default: break;
    }

    ctx->pc = 0x4cc288u;

    // 0x4cc288: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4cc288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4cc28c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4cc28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4cc290: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4cc290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4cc294: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4cc294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4cc298: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4cc298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc29c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4cc29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4cc2a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4cc2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4cc2a4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4cc2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4cc2a8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4cc2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4cc2ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cc2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cc2b0: 0x92620007  lbu         $v0, 0x7($s3)
    ctx->pc = 0x4cc2b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x4cc2b4: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4CC2B4u;
    {
        const bool branch_taken_0x4cc2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC2B4u;
        // 0x4cc2b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc2b4) {
            ctx->pc = 0x4CC388u;
            goto label_4cc388;
        }
    }
    ctx->pc = 0x4CC2BCu;
    // 0x4cc2bc: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x4CC2BCu;
    SET_GPR_U32(ctx, 31, 0x4CC2C4u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x4CC2BCu, 0x4CC2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC2C4u;
label_4cc2c4:
    // 0x4cc2c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4cc2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc2c8: 0x52200030  beql        $s1, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x4CC2C8u;
    {
        const bool branch_taken_0x4cc2c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc2c8) {
            ctx->pc = 0x4CC2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC2C8u;
            // 0x4cc2cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC38Cu;
            goto label_4cc38c;
        }
    }
    ctx->pc = 0x4CC2D0u;
    // 0x4cc2d0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CC2D0u;
    SET_GPR_U32(ctx, 31, 0x4CC2D8u);
    ctx->pc = 0x4CC2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC2D0u;
    // 0x4cc2d4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CC2D0u, 0x4CC2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC2D8u;
label_4cc2d8:
    // 0x4cc2d8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cc2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cc2dc: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x4cc2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4cc2e0: 0x5443002a  bnel        $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x4CC2E0u;
    {
        const bool branch_taken_0x4cc2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4cc2e0) {
            ctx->pc = 0x4CC2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC2E0u;
            // 0x4cc2e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC38Cu;
            goto label_4cc38c;
        }
    }
    ctx->pc = 0x4CC2E8u;
    // 0x4cc2e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4CC2E8u;
    SET_GPR_U32(ctx, 31, 0x4CC2F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4CC2E8u, 0x4CC2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC2F0u;
label_4cc2f0:
    // 0x4cc2f0: 0x3c08000e  lui         $t0, 0xE
    ctx->pc = 0x4cc2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)14 << 16));
    // 0x4cc2f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4cc2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cc2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc2fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4cc2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc300: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4cc300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4cc304: 0x350838e3  ori         $t0, $t0, 0x38E3
    ctx->pc = 0x4cc304u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)14563);
    // 0x4cc308: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x4cc308u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc30c: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4CC30Cu;
    SET_GPR_U32(ctx, 31, 0x4CC314u);
    ctx->pc = 0x4CC310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC30Cu;
    // 0x4cc310: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4CC30Cu, 0x4CC314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC314u;
label_4cc314:
    // 0x4cc314: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4cc314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc318: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x4CC318u;
    {
        const bool branch_taken_0x4cc318 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC318u;
        // 0x4cc31c: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc318) {
            ctx->pc = 0x4CC388u;
            goto label_4cc388;
        }
    }
    ctx->pc = 0x4CC320u;
    // 0x4cc320: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4cc320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4cc324: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4cc324u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4cc328: 0x12230017  beq         $s1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CC328u;
    {
        const bool branch_taken_0x4cc328 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CC32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC328u;
        // 0x4cc32c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc328) {
            ctx->pc = 0x4CC388u;
            goto label_4cc388;
        }
    }
    ctx->pc = 0x4CC330u;
    // 0x4cc330: 0x24150015  addiu       $s5, $zero, 0x15
    ctx->pc = 0x4cc330u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4cc334: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x4cc334u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4cc338:
    // 0x4cc338: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x4CC338u;
    SET_GPR_U32(ctx, 31, 0x4CC340u);
    ctx->pc = 0x4CC33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC338u;
    // 0x4cc33c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x4CC338u, 0x4CC340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC340u;
label_4cc340:
    // 0x4cc340: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4CC340u;
    {
        const bool branch_taken_0x4cc340 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CC344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC340u;
        // 0x4cc344: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc340) {
            ctx->pc = 0x4CC37Cu;
            goto label_4cc37c;
        }
    }
    ctx->pc = 0x4CC348u;
    // 0x4cc348: 0xa2760007  sb          $s6, 0x7($s3)
    ctx->pc = 0x4cc348u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 22));
    // 0x4cc34c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4CC34Cu;
    SET_GPR_U32(ctx, 31, 0x4CC354u);
    ctx->pc = 0x4CC350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC34Cu;
    // 0x4cc350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4CC34Cu, 0x4CC354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC354u;
label_4cc354:
    // 0x4cc354: 0xa21503fc  sb          $s5, 0x3FC($s0)
    ctx->pc = 0x4cc354u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 21));
    // 0x4cc358: 0x24070068  addiu       $a3, $zero, 0x68
    ctx->pc = 0x4cc358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x4cc35c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4cc35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4cc360: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4cc360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc364: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4cc364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4cc368: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cc368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cc36c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cc36cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cc370: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CC370u;
    SET_GPR_U32(ctx, 31, 0x4CC378u);
    ctx->pc = 0x4CC374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC370u;
    // 0x4cc374: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CC370u, 0x4CC378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC378u;
label_4cc378:
    // 0x4cc378: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x4cc378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_4cc37c:
    // 0x4cc37c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4cc37cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4cc380: 0x1634ffed  bne         $s1, $s4, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4CC380u;
    {
        const bool branch_taken_0x4cc380 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        if (branch_taken_0x4cc380) {
            ctx->pc = 0x4CC338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cc338;
        }
    }
    ctx->pc = 0x4CC388u;
label_4cc388:
    // 0x4cc388: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4cc388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4cc38c:
    // 0x4cc38c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4cc38cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4cc390: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4cc390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cc394: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4cc394u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cc398: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4cc398u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cc39c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4cc39cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cc3a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4cc3a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cc3a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4cc3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cc3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4CC3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC3A8u;
        // 0x4cc3ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CC3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CC3B0u;
}
