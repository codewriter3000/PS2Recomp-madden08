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

// Function: FUN_0019c2c0
// Address: 0x19c2c0 - 0x19c5d8
void FUN_0019c2c0_0x19c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019c2c0_0x19c2c0");
#endif

    switch (ctx->pc) {
        case 0x19c304u: goto label_19c304;
        case 0x19c348u: goto label_19c348;
        case 0x19c39cu: goto label_19c39c;
        case 0x19c3b8u: goto label_19c3b8;
        case 0x19c3d4u: goto label_19c3d4;
        case 0x19c41cu: goto label_19c41c;
        case 0x19c434u: goto label_19c434;
        case 0x19c480u: goto label_19c480;
        case 0x19c49cu: goto label_19c49c;
        case 0x19c4b8u: goto label_19c4b8;
        case 0x19c500u: goto label_19c500;
        case 0x19c518u: goto label_19c518;
        case 0x19c534u: goto label_19c534;
        case 0x19c574u: goto label_19c574;
        case 0x19c588u: goto label_19c588;
        case 0x19c5b4u: goto label_19c5b4;
        default: break;
    }

    ctx->pc = 0x19c2c0u;

    // 0x19c2c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19c2c4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x19c2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x19c2c8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x19c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x19c2cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19c2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c2d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x19c2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x19c2d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19c2d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c2d8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x19c2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x19c2dc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19c2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19c2e0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C2E0u;
    {
        const bool branch_taken_0x19c2e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2E0u;
        // 0x19c2e4: 0xafa40034  sw          $a0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c2e0) {
            ctx->pc = 0x19C2F0u;
            goto label_19c2f0;
        }
    }
    ctx->pc = 0x19C2E8u;
    // 0x19c2e8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x19c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19c2ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_19c2f0:
    // 0x19c2f0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19c2f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c2f8: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x19c2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x19c2fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C2FCu;
    SET_GPR_U32(ctx, 31, 0x19C304u);
    ctx->pc = 0x19C300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2FCu;
    // 0x19c300: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C2FCu, 0x19C304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C304u;
label_19c304:
    // 0x19c304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c308: 0x160000ac  bnez        $s0, . + 4 + (0xAC << 2)
    ctx->pc = 0x19C308u;
    {
        const bool branch_taken_0x19c308 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C308u;
        // 0x19c30c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c308) {
            ctx->pc = 0x19C5BCu;
            goto label_19c5bc;
        }
    }
    ctx->pc = 0x19C310u;
    // 0x19c310: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x19c310u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c318: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19C318u;
    {
        const bool branch_taken_0x19c318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C318u;
        // 0x19c31c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c318) {
            ctx->pc = 0x19C350u;
            goto label_19c350;
        }
    }
    ctx->pc = 0x19C320u;
    // 0x19c320: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19c324: 0x8fab0034  lw          $t3, 0x34($sp)
    ctx->pc = 0x19c324u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x19c328: 0x24a57fe8  addiu       $a1, $a1, 0x7FE8
    ctx->pc = 0x19c328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32744));
    // 0x19c32c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c330: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c334: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19c334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c338: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19c338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c33c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19c33cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C340u;
    SET_GPR_U32(ctx, 31, 0x19C348u);
    ctx->pc = 0x19C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C340u;
    // 0x19c344: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C340u, 0x19C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C348u;
label_19c348:
    // 0x19c348: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x19C348u;
    {
        const bool branch_taken_0x19c348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C348u;
        // 0x19c34c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c348) {
            ctx->pc = 0x19C5A0u;
            goto label_19c5a0;
        }
    }
    ctx->pc = 0x19C350u;
label_19c350:
    // 0x19c350: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x19c350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19c354: 0x14620070  bne         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x19C354u;
    {
        const bool branch_taken_0x19c354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C354u;
        // 0x19c358: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c354) {
            ctx->pc = 0x19C518u;
            goto label_19c518;
        }
    }
    ctx->pc = 0x19C35Cu;
    // 0x19c35c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19c35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19c360: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x19c360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19c364: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19c364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19c368: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19c368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c36c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x19c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x19c370: 0x24a58058  addiu       $a1, $a1, -0x7FA8
    ctx->pc = 0x19c370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934616));
    // 0x19c374: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19c374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19c378: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x19c378u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x19c37c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19c37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19c380: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19c380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19c384: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x19c384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19c388: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x19c388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c38c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19c38cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c390: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19c390u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C394u;
    SET_GPR_U32(ctx, 31, 0x19C39Cu);
    ctx->pc = 0x19C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C394u;
    // 0x19c398: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C394u, 0x19C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C39Cu;
label_19c39c:
    // 0x19c39c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c3a0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19C3A0u;
    {
        const bool branch_taken_0x19c3a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3A0u;
        // 0x19c3a4: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3a0) {
            ctx->pc = 0x19C3D8u;
            goto label_19c3d8;
        }
    }
    ctx->pc = 0x19C3A8u;
    // 0x19c3a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19C3A8u;
    {
        const bool branch_taken_0x19c3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3A8u;
        // 0x19c3ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3a8) {
            ctx->pc = 0x19C3D8u;
            goto label_19c3d8;
        }
    }
    ctx->pc = 0x19C3B0u;
    // 0x19c3b0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x19C3B0u;
    SET_GPR_U32(ctx, 31, 0x19C3B8u);
    ctx->pc = 0x19C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C3B0u;
    // 0x19c3b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x19C3B0u, 0x19C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C3B8u;
label_19c3b8:
    // 0x19c3b8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19c3bc: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x19c3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c3c0: 0x24a571d0  addiu       $a1, $a1, 0x71D0
    ctx->pc = 0x19c3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29136));
    // 0x19c3c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c3c8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19c3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19c3cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C3CCu;
    SET_GPR_U32(ctx, 31, 0x19C3D4u);
    ctx->pc = 0x19C3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C3CCu;
    // 0x19c3d0: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C3CCu, 0x19C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C3D4u;
label_19c3d4:
    // 0x19c3d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c3d8:
    // 0x19c3d8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C3D8u;
    {
        const bool branch_taken_0x19c3d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3D8u;
        // 0x19c3dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3d8) {
            ctx->pc = 0x19C3FCu;
            goto label_19c3fc;
        }
    }
    ctx->pc = 0x19C3E0u;
    // 0x19c3e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19c3e4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C3E4u;
    {
        const bool branch_taken_0x19c3e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3E4u;
        // 0x19c3e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3e4) {
            ctx->pc = 0x19C3FCu;
            goto label_19c3fc;
        }
    }
    ctx->pc = 0x19C3ECu;
    // 0x19c3ec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C3ECu;
    {
        const bool branch_taken_0x19c3ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3ECu;
        // 0x19c3f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3ec) {
            ctx->pc = 0x19C3FCu;
            goto label_19c3fc;
        }
    }
    ctx->pc = 0x19C3F4u;
    // 0x19c3f4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C3F4u;
    {
        const bool branch_taken_0x19c3f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3F4u;
        // 0x19c3f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3f4) {
            ctx->pc = 0x19C404u;
            goto label_19c404;
        }
    }
    ctx->pc = 0x19C3FCu;
label_19c3fc:
    // 0x19c3fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19c404:
    // 0x19c404: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19C404u;
    {
        const bool branch_taken_0x19c404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C404u;
        // 0x19c408: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c404) {
            ctx->pc = 0x19C424u;
            goto label_19c424;
        }
    }
    ctx->pc = 0x19C40Cu;
    // 0x19c40c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19C40Cu;
    {
        const bool branch_taken_0x19c40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C40Cu;
        // 0x19c410: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c40c) {
            ctx->pc = 0x19C434u;
            goto label_19c434;
        }
    }
    ctx->pc = 0x19C414u;
    // 0x19c414: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C414u;
    SET_GPR_U32(ctx, 31, 0x19C41Cu);
    ctx->pc = 0x19C418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C414u;
    // 0x19c418: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C414u, 0x19C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C41Cu;
label_19c41c:
    // 0x19c41c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19C41Cu;
    {
        const bool branch_taken_0x19c41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C41Cu;
        // 0x19c420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c41c) {
            ctx->pc = 0x19C434u;
            goto label_19c434;
        }
    }
    ctx->pc = 0x19C424u;
label_19c424:
    // 0x19c424: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C424u;
    {
        const bool branch_taken_0x19c424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c424) {
            ctx->pc = 0x19C434u;
            goto label_19c434;
        }
    }
    ctx->pc = 0x19C42Cu;
    // 0x19c42c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C42Cu;
    SET_GPR_U32(ctx, 31, 0x19C434u);
    ctx->pc = 0x19C430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C42Cu;
    // 0x19c430: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C42Cu, 0x19C434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C434u;
label_19c434:
    // 0x19c434: 0x56000060  bnel        $s0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x19C434u;
    {
        const bool branch_taken_0x19c434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c434) {
            ctx->pc = 0x19C438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C434u;
            // 0x19c438: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C5B8u;
            goto label_19c5b8;
        }
    }
    ctx->pc = 0x19C43Cu;
    // 0x19c43c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x19c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x19c440: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x19c440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19c444: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x19C444u;
    {
        const bool branch_taken_0x19c444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C444u;
        // 0x19c448: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c444) {
            ctx->pc = 0x19C518u;
            goto label_19c518;
        }
    }
    ctx->pc = 0x19C44Cu;
    // 0x19c44c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19c450: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19c450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19c454: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19c454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c458: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x19c458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x19c45c: 0x24a580e0  addiu       $a1, $a1, -0x7F20
    ctx->pc = 0x19c45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934752));
    // 0x19c460: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19c460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19c464: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19c464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19c468: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x19c468u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x19c46c: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x19c46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19c470: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19c470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19c474: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19c474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C478u;
    SET_GPR_U32(ctx, 31, 0x19C480u);
    ctx->pc = 0x19C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C478u;
    // 0x19c47c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C478u, 0x19C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C480u;
label_19c480:
    // 0x19c480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c484: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19C484u;
    {
        const bool branch_taken_0x19c484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C484u;
        // 0x19c488: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c484) {
            ctx->pc = 0x19C4BCu;
            goto label_19c4bc;
        }
    }
    ctx->pc = 0x19C48Cu;
    // 0x19c48c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19C48Cu;
    {
        const bool branch_taken_0x19c48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C48Cu;
        // 0x19c490: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c48c) {
            ctx->pc = 0x19C4BCu;
            goto label_19c4bc;
        }
    }
    ctx->pc = 0x19C494u;
    // 0x19c494: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x19C494u;
    SET_GPR_U32(ctx, 31, 0x19C49Cu);
    ctx->pc = 0x19C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C494u;
    // 0x19c498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x19C494u, 0x19C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C49Cu;
label_19c49c:
    // 0x19c49c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19c4a0: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x19c4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c4a4: 0x24a571d0  addiu       $a1, $a1, 0x71D0
    ctx->pc = 0x19c4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29136));
    // 0x19c4a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c4ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19c4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19c4b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C4B0u;
    SET_GPR_U32(ctx, 31, 0x19C4B8u);
    ctx->pc = 0x19C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C4B0u;
    // 0x19c4b4: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C4B0u, 0x19C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4B8u;
label_19c4b8:
    // 0x19c4b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c4b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c4bc:
    // 0x19c4bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C4BCu;
    {
        const bool branch_taken_0x19c4bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4BCu;
        // 0x19c4c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4bc) {
            ctx->pc = 0x19C4E0u;
            goto label_19c4e0;
        }
    }
    ctx->pc = 0x19C4C4u;
    // 0x19c4c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19c4c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C4C8u;
    {
        const bool branch_taken_0x19c4c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4C8u;
        // 0x19c4cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4c8) {
            ctx->pc = 0x19C4E0u;
            goto label_19c4e0;
        }
    }
    ctx->pc = 0x19C4D0u;
    // 0x19c4d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C4D0u;
    {
        const bool branch_taken_0x19c4d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4D0u;
        // 0x19c4d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4d0) {
            ctx->pc = 0x19C4E0u;
            goto label_19c4e0;
        }
    }
    ctx->pc = 0x19C4D8u;
    // 0x19c4d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C4D8u;
    {
        const bool branch_taken_0x19c4d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4D8u;
        // 0x19c4dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4d8) {
            ctx->pc = 0x19C4E8u;
            goto label_19c4e8;
        }
    }
    ctx->pc = 0x19C4E0u;
label_19c4e0:
    // 0x19c4e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c4e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19c4e8:
    // 0x19c4e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19C4E8u;
    {
        const bool branch_taken_0x19c4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4E8u;
        // 0x19c4ec: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4e8) {
            ctx->pc = 0x19C508u;
            goto label_19c508;
        }
    }
    ctx->pc = 0x19C4F0u;
    // 0x19c4f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19C4F0u;
    {
        const bool branch_taken_0x19c4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4F0u;
        // 0x19c4f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4f0) {
            ctx->pc = 0x19C518u;
            goto label_19c518;
        }
    }
    ctx->pc = 0x19C4F8u;
    // 0x19c4f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C4F8u;
    SET_GPR_U32(ctx, 31, 0x19C500u);
    ctx->pc = 0x19C4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C4F8u;
    // 0x19c4fc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C4F8u, 0x19C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C500u;
label_19c500:
    // 0x19c500: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19C500u;
    {
        const bool branch_taken_0x19c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C500u;
        // 0x19c504: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c500) {
            ctx->pc = 0x19C518u;
            goto label_19c518;
        }
    }
    ctx->pc = 0x19C508u;
label_19c508:
    // 0x19c508: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C508u;
    {
        const bool branch_taken_0x19c508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c508) {
            ctx->pc = 0x19C518u;
            goto label_19c518;
        }
    }
    ctx->pc = 0x19C510u;
    // 0x19c510: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C510u;
    SET_GPR_U32(ctx, 31, 0x19C518u);
    ctx->pc = 0x19C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C510u;
    // 0x19c514: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C510u, 0x19C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C518u;
label_19c518:
    // 0x19c518: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x19C518u;
    {
        const bool branch_taken_0x19c518 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C518u;
        // 0x19c51c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c518) {
            ctx->pc = 0x19C5B8u;
            goto label_19c5b8;
        }
    }
    ctx->pc = 0x19C520u;
    // 0x19c520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19c520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c524: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x19c524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x19c528: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x19c528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x19c52c: 0xc066be4  jal         func_19AF90
    ctx->pc = 0x19C52Cu;
    SET_GPR_U32(ctx, 31, 0x19C534u);
    ctx->pc = 0x19C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C52Cu;
    // 0x19c530: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AF90u, 0x19C52Cu, 0x19C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C534u;
label_19c534:
    // 0x19c534: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c538: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19C538u;
    {
        const bool branch_taken_0x19c538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C538u;
        // 0x19c53c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c538) {
            ctx->pc = 0x19C5BCu;
            goto label_19c5bc;
        }
    }
    ctx->pc = 0x19C540u;
    // 0x19c540: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x19c540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x19c544: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19c544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19c548: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x19c548u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x19c54c: 0x24a58140  addiu       $a1, $a1, -0x7EC0
    ctx->pc = 0x19c54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934848));
    // 0x19c550: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19c550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19c554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c558: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19c558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19c55c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19c55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c560: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19c560u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c564: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19c564u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c568: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19c568u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c56c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C56Cu;
    SET_GPR_U32(ctx, 31, 0x19C574u);
    ctx->pc = 0x19C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C56Cu;
    // 0x19c570: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C56Cu, 0x19C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C574u;
label_19c574:
    // 0x19c574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c578: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19C578u;
    {
        const bool branch_taken_0x19c578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C578u;
        // 0x19c57c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c578) {
            ctx->pc = 0x19C5BCu;
            goto label_19c5bc;
        }
    }
    ctx->pc = 0x19C580u;
    // 0x19c580: 0xc06791a  jal         func_19E468
    ctx->pc = 0x19C580u;
    SET_GPR_U32(ctx, 31, 0x19C588u);
    ctx->pc = 0x19C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C580u;
    // 0x19c584: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E468u, 0x19C580u, 0x19C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C588u;
label_19c588:
    // 0x19c588: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c58c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x19C58Cu;
    {
        const bool branch_taken_0x19c58c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C58Cu;
        // 0x19c590: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c58c) {
            ctx->pc = 0x19C5BCu;
            goto label_19c5bc;
        }
    }
    ctx->pc = 0x19C594u;
    // 0x19c594: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19C594u;
    {
        const bool branch_taken_0x19c594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C594u;
        // 0x19c598: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c594) {
            ctx->pc = 0x19C5A0u;
            goto label_19c5a0;
        }
    }
    ctx->pc = 0x19C59Cu;
    // 0x19c59c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19c59cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_19c5a0:
    // 0x19c5a0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19C5A0u;
    {
        const bool branch_taken_0x19c5a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C5A0u;
        // 0x19c5a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c5a0) {
            ctx->pc = 0x19C5BCu;
            goto label_19c5bc;
        }
    }
    ctx->pc = 0x19C5A8u;
    // 0x19c5a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19c5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c5ac: 0xc06793a  jal         func_19E4E8
    ctx->pc = 0x19C5ACu;
    SET_GPR_U32(ctx, 31, 0x19C5B4u);
    ctx->pc = 0x19C5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C5ACu;
    // 0x19c5b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E4E8u, 0x19C5ACu, 0x19C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5B4u;
label_19c5b4:
    // 0x19c5b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c5b8:
    // 0x19c5b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19c5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c5bc:
    // 0x19c5bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19c5bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19c5c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19c5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19c5c4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x19c5c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19c5c8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19c5c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19c5cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19c5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C5D0u;
        // 0x19c5d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C5D8u;
}
