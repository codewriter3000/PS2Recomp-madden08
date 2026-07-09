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

// Function: FUN_0029d288
// Address: 0x29d288 - 0x29d398
void FUN_0029d288_0x29d288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029d288_0x29d288");
#endif

    switch (ctx->pc) {
        case 0x29d2d0u: goto label_29d2d0;
        case 0x29d320u: goto label_29d320;
        case 0x29d344u: goto label_29d344;
        case 0x29d360u: goto label_29d360;
        default: break;
    }

    ctx->pc = 0x29d288u;

    // 0x29d288: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x29d288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x29d28c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x29d28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x29d290: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x29d290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x29d294: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x29d294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d298: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x29d298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x29d29c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x29d29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d2a0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x29d2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x29d2a4: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x29d2a4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x29d2a8: 0x2673d4e0  addiu       $s3, $s3, -0x2B20
    ctx->pc = 0x29d2a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294956256));
    // 0x29d2ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x29d2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x29d2b0: 0x27b40018  addiu       $s4, $sp, 0x18
    ctx->pc = 0x29d2b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x29d2b4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x29d2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x29d2b8: 0x27b50014  addiu       $s5, $sp, 0x14
    ctx->pc = 0x29d2b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x29d2bc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x29d2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x29d2c0: 0x3c160017  lui         $s6, 0x17
    ctx->pc = 0x29d2c0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)23 << 16));
    // 0x29d2c4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x29d2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x29d2c8: 0x3c170017  lui         $s7, 0x17
    ctx->pc = 0x29d2c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)23 << 16));
    // 0x29d2cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29d2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_29d2d0:
    // 0x29d2d0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x29D2D0u;
    {
        const bool branch_taken_0x29d2d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D2D0u;
        // 0x29d2d4: 0x3c075232  lui         $a3, 0x5232 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21042 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d2d0) {
            ctx->pc = 0x29D2E8u;
            goto label_29d2e8;
        }
    }
    ctx->pc = 0x29D2D8u;
    // 0x29d2d8: 0x3c075243  lui         $a3, 0x5243
    ctx->pc = 0x29d2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21059 << 16));
    // 0x29d2dc: 0x3c094743  lui         $t1, 0x4743
    ctx->pc = 0x29d2dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)18243 << 16));
    // 0x29d2e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29D2E0u;
    {
        const bool branch_taken_0x29d2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D2E0u;
        // 0x29d2e4: 0x3c0b4243  lui         $t3, 0x4243 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16963 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d2e0) {
            ctx->pc = 0x29D2F0u;
            goto label_29d2f0;
        }
    }
    ctx->pc = 0x29D2E8u;
label_29d2e8:
    // 0x29d2e8: 0x3c094732  lui         $t1, 0x4732
    ctx->pc = 0x29d2e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)18226 << 16));
    // 0x29d2ec: 0x3c0b4232  lui         $t3, 0x4232
    ctx->pc = 0x29d2ecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16946 << 16));
label_29d2f0:
    // 0x29d2f0: 0x34e74254  ori         $a3, $a3, 0x4254
    ctx->pc = 0x29d2f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16980);
    // 0x29d2f4: 0x35294254  ori         $t1, $t1, 0x4254
    ctx->pc = 0x29d2f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16980);
    // 0x29d2f8: 0x356b4254  ori         $t3, $t3, 0x4254
    ctx->pc = 0x29d2f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)16980);
    // 0x29d2fc: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x29d2fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29d300: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x29d300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x29d304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29d304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d308: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x29d308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x29d30c: 0x26e5b470  addiu       $a1, $s7, -0x4B90
    ctx->pc = 0x29d30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947952));
    // 0x29d310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29d310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d314: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x29d314u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d318: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D318u;
    SET_GPR_U32(ctx, 31, 0x29D320u);
    ctx->pc = 0x29D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D318u;
    // 0x29d31c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D318u, 0x29D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D320u;
label_29d320:
    // 0x29d320: 0x93b00010  lbu         $s0, 0x10($sp)
    ctx->pc = 0x29d320u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d324: 0x93a20014  lbu         $v0, 0x14($sp)
    ctx->pc = 0x29d324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x29d328: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x29d328u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x29d32c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x29d32cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x29d330: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x29d330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x29d334: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x29d334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x29d338: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x29d338u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x29d33c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x29D33Cu;
    SET_GPR_U32(ctx, 31, 0x29D344u);
    ctx->pc = 0x29D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D33Cu;
    // 0x29d340: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x29D33Cu, 0x29D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D344u;
label_29d344:
    // 0x29d344: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x29d344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x29d348: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x29d348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d34c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x29d34cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29d350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d354: 0x26c5b4c0  addiu       $a1, $s6, -0x4B40
    ctx->pc = 0x29d354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948032));
    // 0x29d358: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D358u;
    SET_GPR_U32(ctx, 31, 0x29D360u);
    ctx->pc = 0x29D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D358u;
    // 0x29d35c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D358u, 0x29D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D360u;
label_29d360:
    // 0x29d360: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x29d360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x29d364: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x29D364u;
    {
        const bool branch_taken_0x29d364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D364u;
        // 0x29d368: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d364) {
            ctx->pc = 0x29D2D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29d2d0;
        }
    }
    ctx->pc = 0x29D36Cu;
    // 0x29d36c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x29d36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29d370: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x29d370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29d374: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x29d374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29d378: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x29d378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29d37c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x29d37cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29d380: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x29d380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29d384: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x29d384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29d388: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x29d388u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29d38c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29d38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29d390: 0x3e00008  jr          $ra
    ctx->pc = 0x29D390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D390u;
        // 0x29d394: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D398u;
}
