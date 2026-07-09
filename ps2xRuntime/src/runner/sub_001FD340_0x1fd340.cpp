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

// Function: sub_001FD340
// Address: 0x1fd340 - 0x1fd3d8
void sub_001FD340_0x1fd340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD340_0x1fd340");
#endif

    switch (ctx->pc) {
        case 0x1fd3a8u: goto label_1fd3a8;
        default: break;
    }

    ctx->pc = 0x1fd340u;

    // 0x1fd340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fd340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fd344: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fd344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fd348: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fd348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fd34c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fd350: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fd350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd354: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD354u;
    {
        const bool branch_taken_0x1fd354 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD354u;
        // 0x1fd358: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd354) {
            ctx->pc = 0x1FD368u;
            goto label_1fd368;
        }
    }
    ctx->pc = 0x1FD35Cu;
    // 0x1fd35c: 0x3c06726f  lui         $a2, 0x726F
    ctx->pc = 0x1fd35cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29295 << 16));
    // 0x1fd360: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FD360u;
    {
        const bool branch_taken_0x1fd360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD360u;
        // 0x1fd364: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd360) {
            ctx->pc = 0x1FD390u;
            goto label_1fd390;
        }
    }
    ctx->pc = 0x1FD368u;
label_1fd368:
    // 0x1fd368: 0x3c06706f  lui         $a2, 0x706F
    ctx->pc = 0x1fd368u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28783 << 16));
    // 0x1fd36c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fd36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fd370: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD370u;
    {
        const bool branch_taken_0x1fd370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD370u;
        // 0x1fd374: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd370) {
            ctx->pc = 0x1FD390u;
            goto label_1fd390;
        }
    }
    ctx->pc = 0x1FD378u;
    // 0x1fd378: 0x3c067064  lui         $a2, 0x7064
    ctx->pc = 0x1fd378u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28772 << 16));
    // 0x1fd37c: 0x3c027964  lui         $v0, 0x7964
    ctx->pc = 0x1fd37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31076 << 16));
    // 0x1fd380: 0x38a30004  xori        $v1, $a1, 0x4
    ctx->pc = 0x1fd380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)4);
    // 0x1fd384: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x1fd384u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    // 0x1fd388: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x1fd388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x1fd38c: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x1fd38cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_1fd390:
    // 0x1fd390: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1fd390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd394: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fd394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fd398: 0x24a53af0  addiu       $a1, $a1, 0x3AF0
    ctx->pc = 0x1fd398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15088));
    // 0x1fd39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd3a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD3A0u;
    SET_GPR_U32(ctx, 31, 0x1FD3A8u);
    ctx->pc = 0x1FD3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD3A0u;
    // 0x1fd3a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD3A0u, 0x1FD3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3A8u;
label_1fd3a8:
    // 0x1fd3a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fd3a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd3ac: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD3ACu;
    {
        const bool branch_taken_0x1fd3ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd3ac) {
            ctx->pc = 0x1FD3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD3ACu;
            // 0x1fd3b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD3C4u;
            goto label_1fd3c4;
        }
    }
    ctx->pc = 0x1FD3B4u;
    // 0x1fd3b4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD3B4u;
    {
        const bool branch_taken_0x1fd3b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3B4u;
        // 0x1fd3b8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd3b4) {
            ctx->pc = 0x1FD3C0u;
            goto label_1fd3c0;
        }
    }
    ctx->pc = 0x1FD3BCu;
    // 0x1fd3bc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1fd3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1fd3c0:
    // 0x1fd3c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fd3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1fd3c4:
    // 0x1fd3c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fd3c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd3c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD3CCu;
        // 0x1fd3d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD3D4u;
    // 0x1fd3d4: 0x0  nop
    ctx->pc = 0x1fd3d4u;
    // NOP
}
