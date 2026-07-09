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

// Function: sub_002286C8
// Address: 0x2286c8 - 0x2287d0
void sub_002286C8_0x2286c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002286C8_0x2286c8");
#endif

    switch (ctx->pc) {
        case 0x22870cu: goto label_22870c;
        case 0x228720u: goto label_228720;
        case 0x228740u: goto label_228740;
        case 0x2287acu: goto label_2287ac;
        default: break;
    }

    ctx->pc = 0x2286c8u;

    // 0x2286c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2286c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2286cc: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x2286ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2286d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2286d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2286d4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2286d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2286d8: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x2286d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x2286dc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2286dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2286e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2286e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2286e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2286e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2286e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2286e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2286ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2286ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2286f0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2286f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2286f4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2286f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2286f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2286f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2286fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2286fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x228700: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x228700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x228704: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x228704u;
    SET_GPR_U32(ctx, 31, 0x22870Cu);
    ctx->pc = 0x228708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228704u;
    // 0x228708: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x228704u, 0x22870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22870Cu;
label_22870c:
    // 0x22870c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x22870cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x228710: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228718: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x228718u;
    SET_GPR_U32(ctx, 31, 0x228720u);
    ctx->pc = 0x22871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228718u;
    // 0x22871c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x228718u, 0x228720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228720u;
label_228720:
    // 0x228720: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x228720u;
    {
        const bool branch_taken_0x228720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228720u;
        // 0x228724: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228720) {
            ctx->pc = 0x228744u;
            goto label_228744;
        }
    }
    ctx->pc = 0x228728u;
    // 0x228728: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22872c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x22872cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228730: 0x24a55af0  addiu       $a1, $a1, 0x5AF0
    ctx->pc = 0x228730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23280));
    // 0x228734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228738u;
    SET_GPR_U32(ctx, 31, 0x228740u);
    ctx->pc = 0x22873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228738u;
    // 0x22873c: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228738u, 0x228740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228740u;
label_228740:
    // 0x228740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228744:
    // 0x228744: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x228744u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x228748: 0x2902003c  slti        $v0, $t0, 0x3C
    ctx->pc = 0x228748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x22874c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x22874Cu;
    {
        const bool branch_taken_0x22874c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22874c) {
            ctx->pc = 0x228750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22874Cu;
            // 0x228750: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22878Cu;
            goto label_22878c;
        }
    }
    ctx->pc = 0x228754u;
    // 0x228754: 0x2502ffc4  addiu       $v0, $t0, -0x3C
    ctx->pc = 0x228754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967236));
    // 0x228758: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x228758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x22875c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22875Cu;
    {
        const bool branch_taken_0x22875c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22875c) {
            ctx->pc = 0x228760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22875Cu;
            // 0x228760: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22878Cu;
            goto label_22878c;
        }
    }
    ctx->pc = 0x228764u;
    // 0x228764: 0x2502ffba  addiu       $v0, $t0, -0x46
    ctx->pc = 0x228764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967226));
    // 0x228768: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x228768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x22876c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x22876Cu;
    {
        const bool branch_taken_0x22876c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22876c) {
            ctx->pc = 0x228770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22876Cu;
            // 0x228770: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22878Cu;
            goto label_22878c;
        }
    }
    ctx->pc = 0x228774u;
    // 0x228774: 0x2502ffb4  addiu       $v0, $t0, -0x4C
    ctx->pc = 0x228774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967220));
    // 0x228778: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x228778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x22877c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22877Cu;
    {
        const bool branch_taken_0x22877c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22877c) {
            ctx->pc = 0x228780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22877Cu;
            // 0x228780: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22878Cu;
            goto label_22878c;
        }
    }
    ctx->pc = 0x228784u;
    // 0x228784: 0x2508ffae  addiu       $t0, $t0, -0x52
    ctx->pc = 0x228784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967214));
    // 0x228788: 0x2d080008  sltiu       $t0, $t0, 0x8
    ctx->pc = 0x228788u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_22878c:
    // 0x22878c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22878Cu;
    {
        const bool branch_taken_0x22878c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22878Cu;
        // 0x228790: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22878c) {
            ctx->pc = 0x2287B4u;
            goto label_2287b4;
        }
    }
    ctx->pc = 0x228794u;
    // 0x228794: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228798: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x228798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22879c: 0x24a55b28  addiu       $a1, $a1, 0x5B28
    ctx->pc = 0x22879cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23336));
    // 0x2287a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2287a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2287a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2287A4u;
    SET_GPR_U32(ctx, 31, 0x2287ACu);
    ctx->pc = 0x2287A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2287A4u;
    // 0x2287a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2287A4u, 0x2287ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2287ACu;
label_2287ac:
    // 0x2287ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2287acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2287b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2287b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2287b4:
    // 0x2287b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2287b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2287b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2287b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2287bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2287bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2287c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2287c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2287c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2287C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2287C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2287C4u;
        // 0x2287c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2287C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2287CCu;
    // 0x2287cc: 0x0  nop
    ctx->pc = 0x2287ccu;
    // NOP
}
