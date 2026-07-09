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

// Function: FUN_002c9398
// Address: 0x2c9398 - 0x2c9468
void FUN_002c9398_0x2c9398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c9398_0x2c9398");
#endif

    switch (ctx->pc) {
        case 0x2c93d4u: goto label_2c93d4;
        case 0x2c93fcu: goto label_2c93fc;
        case 0x2c9408u: goto label_2c9408;
        case 0x2c9430u: goto label_2c9430;
        case 0x2c9450u: goto label_2c9450;
        default: break;
    }

    ctx->pc = 0x2c9398u;

    // 0x2c9398: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2c9398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2c939c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2c939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2c93a0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2c93a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2c93a4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2c93a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2c93a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c93a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c93ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c93acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c93b0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c93b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c93b4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2c93b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2c93b8: 0x24a564d8  addiu       $a1, $a1, 0x64D8
    ctx->pc = 0x2c93b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25816));
    // 0x2c93bc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2c93bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2c93c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c93c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c93c4: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x2c93c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x2c93c8: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x2c93c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x2c93cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C93CCu;
    SET_GPR_U32(ctx, 31, 0x2C93D4u);
    ctx->pc = 0x2C93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C93CCu;
    // 0x2c93d0: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C93CCu, 0x2C93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C93D4u;
label_2c93d4:
    // 0x2c93d4: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x2c93d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c93d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c93d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c93dc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2c93dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c93e0: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x2c93e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c93e4: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x2c93e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c93e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c93e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c93ec: 0x24a56500  addiu       $a1, $a1, 0x6500
    ctx->pc = 0x2c93ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25856));
    // 0x2c93f0: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x2c93f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2c93f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C93F4u;
    SET_GPR_U32(ctx, 31, 0x2C93FCu);
    ctx->pc = 0x2C93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C93F4u;
    // 0x2c93f8: 0x27a70078  addiu       $a3, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C93F4u, 0x2C93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C93FCu;
label_2c93fc:
    // 0x2c93fc: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x2c93fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x2c9400: 0xc18fda4  jal         func_63F690
    ctx->pc = 0x2C9400u;
    SET_GPR_U32(ctx, 31, 0x2C9408u);
    ctx->pc = 0x2C9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9400u;
    // 0x2c9404: 0x8fa50078  lw          $a1, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F690u, 0x2C9400u, 0x2C9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9408u;
label_2c9408:
    // 0x2c9408: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2c9408u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c940c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c940cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c9410: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C9410u;
    {
        const bool branch_taken_0x2c9410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9410u;
        // 0x2c9414: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9410) {
            ctx->pc = 0x2C9454u;
            goto label_2c9454;
        }
    }
    ctx->pc = 0x2C9418u;
    // 0x2c9418: 0x1071000d  beq         $v1, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2C9418u;
    {
        const bool branch_taken_0x2c9418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x2C941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9418u;
        // 0x2c941c: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9418) {
            ctx->pc = 0x2C9450u;
            goto label_2c9450;
        }
    }
    ctx->pc = 0x2C9420u;
    // 0x2c9420: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c9420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9424: 0xafb0007c  sw          $s0, 0x7C($sp)
    ctx->pc = 0x2c9424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 16));
    // 0x2c9428: 0xc18fdae  jal         func_63F6B8
    ctx->pc = 0x2C9428u;
    SET_GPR_U32(ctx, 31, 0x2C9430u);
    ctx->pc = 0x2C942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9428u;
    // 0x2c942c: 0x27a4007c  addiu       $a0, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6B8u, 0x2C9428u, 0x2C9430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9430u;
label_2c9430:
    // 0x2c9430: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x2c9430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2c9434: 0x10700006  beq         $v1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C9434u;
    {
        const bool branch_taken_0x2c9434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2C9438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9434u;
        // 0x2c9438: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9434) {
            ctx->pc = 0x2C9450u;
            goto label_2c9450;
        }
    }
    ctx->pc = 0x2C943Cu;
    // 0x2c943c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9440: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2c9440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9444: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2c9444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c9448: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9448u;
    SET_GPR_U32(ctx, 31, 0x2C9450u);
    ctx->pc = 0x2C944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9448u;
    // 0x2c944c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9448u, 0x2C9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9450u;
label_2c9450:
    // 0x2c9450: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2c9450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2c9454:
    // 0x2c9454: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2c9454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c9458: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2c9458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c945c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2c945cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c9460: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9460u;
        // 0x2c9464: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9468u;
}
