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

// Function: FUN_002cd270
// Address: 0x2cd270 - 0x2cdcc8
void FUN_002cd270_0x2cd270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cd270_0x2cd270");
#endif

    switch (ctx->pc) {
        case 0x2cd300u: goto label_2cd300;
        case 0x2cd30cu: goto label_2cd30c;
        case 0x2cd31cu: goto label_2cd31c;
        case 0x2cd354u: goto label_2cd354;
        case 0x2cd36cu: goto label_2cd36c;
        case 0x2cd3a0u: goto label_2cd3a0;
        case 0x2cd3acu: goto label_2cd3ac;
        case 0x2cd3c8u: goto label_2cd3c8;
        case 0x2cd3d4u: goto label_2cd3d4;
        case 0x2cd3e4u: goto label_2cd3e4;
        case 0x2cd3ecu: goto label_2cd3ec;
        case 0x2cd410u: goto label_2cd410;
        case 0x2cd418u: goto label_2cd418;
        case 0x2cd44cu: goto label_2cd44c;
        case 0x2cd454u: goto label_2cd454;
        case 0x2cd468u: goto label_2cd468;
        case 0x2cd478u: goto label_2cd478;
        case 0x2cd488u: goto label_2cd488;
        case 0x2cd4bcu: goto label_2cd4bc;
        case 0x2cd4e0u: goto label_2cd4e0;
        case 0x2cd4fcu: goto label_2cd4fc;
        case 0x2cd514u: goto label_2cd514;
        case 0x2cd534u: goto label_2cd534;
        case 0x2cd558u: goto label_2cd558;
        case 0x2cd588u: goto label_2cd588;
        case 0x2cd59cu: goto label_2cd59c;
        case 0x2cd5b0u: goto label_2cd5b0;
        case 0x2cd5c8u: goto label_2cd5c8;
        case 0x2cd5fcu: goto label_2cd5fc;
        case 0x2cd614u: goto label_2cd614;
        case 0x2cd61cu: goto label_2cd61c;
        case 0x2cd62cu: goto label_2cd62c;
        case 0x2cd660u: goto label_2cd660;
        case 0x2cd66cu: goto label_2cd66c;
        case 0x2cd67cu: goto label_2cd67c;
        case 0x2cd688u: goto label_2cd688;
        case 0x2cd698u: goto label_2cd698;
        case 0x2cd6a0u: goto label_2cd6a0;
        case 0x2cd6d8u: goto label_2cd6d8;
        case 0x2cd6e0u: goto label_2cd6e0;
        case 0x2cd704u: goto label_2cd704;
        case 0x2cd714u: goto label_2cd714;
        case 0x2cd724u: goto label_2cd724;
        case 0x2cd764u: goto label_2cd764;
        case 0x2cd780u: goto label_2cd780;
        case 0x2cd794u: goto label_2cd794;
        case 0x2cd7b8u: goto label_2cd7b8;
        case 0x2cd7ccu: goto label_2cd7cc;
        case 0x2cd7e4u: goto label_2cd7e4;
        case 0x2cd7fcu: goto label_2cd7fc;
        case 0x2cd820u: goto label_2cd820;
        case 0x2cd850u: goto label_2cd850;
        case 0x2cd864u: goto label_2cd864;
        case 0x2cd878u: goto label_2cd878;
        case 0x2cd890u: goto label_2cd890;
        case 0x2cd8b8u: goto label_2cd8b8;
        case 0x2cd8d4u: goto label_2cd8d4;
        case 0x2cd8f8u: goto label_2cd8f8;
        case 0x2cd91cu: goto label_2cd91c;
        case 0x2cd934u: goto label_2cd934;
        case 0x2cd948u: goto label_2cd948;
        case 0x2cd980u: goto label_2cd980;
        case 0x2cd9a8u: goto label_2cd9a8;
        case 0x2cd9d4u: goto label_2cd9d4;
        case 0x2cd9fcu: goto label_2cd9fc;
        case 0x2cda30u: goto label_2cda30;
        case 0x2cda54u: goto label_2cda54;
        case 0x2cda68u: goto label_2cda68;
        case 0x2cda80u: goto label_2cda80;
        case 0x2cda8cu: goto label_2cda8c;
        case 0x2cda98u: goto label_2cda98;
        case 0x2cdaa0u: goto label_2cdaa0;
        case 0x2cdab0u: goto label_2cdab0;
        case 0x2cdae4u: goto label_2cdae4;
        case 0x2cdaecu: goto label_2cdaec;
        case 0x2cdb0cu: goto label_2cdb0c;
        case 0x2cdb44u: goto label_2cdb44;
        case 0x2cdb60u: goto label_2cdb60;
        case 0x2cdb74u: goto label_2cdb74;
        case 0x2cdb94u: goto label_2cdb94;
        case 0x2cdbc4u: goto label_2cdbc4;
        case 0x2cdbe4u: goto label_2cdbe4;
        case 0x2cdbecu: goto label_2cdbec;
        case 0x2cdc04u: goto label_2cdc04;
        case 0x2cdc3cu: goto label_2cdc3c;
        case 0x2cdc58u: goto label_2cdc58;
        case 0x2cdc68u: goto label_2cdc68;
        case 0x2cdc98u: goto label_2cdc98;
        default: break;
    }

    ctx->pc = 0x2cd270u;

    // 0x2cd270: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2cd270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2cd274: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cd274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cd278: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2cd278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2cd27c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2cd27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cd280: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2cd280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2cd284: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2cd284u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd288: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2cd288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2cd28c: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x2cd28cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd290: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2cd290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2cd294: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2cd294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2cd298: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2cd298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2cd29c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2cd29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2cd2a0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2cd2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2cd2a4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2cd2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2cd2a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2cd2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2cd2ac: 0x8e24434c  lw          $a0, 0x434C($s1)
    ctx->pc = 0x2cd2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2cd2b0: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2CD2B0u;
    {
        const bool branch_taken_0x2cd2b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2CD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2B0u;
        // 0x2cd2b4: 0x2c82000a  sltiu       $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2b0) {
            ctx->pc = 0x2CD2E4u;
            goto label_2cd2e4;
        }
    }
    ctx->pc = 0x2CD2B8u;
    // 0x2cd2b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD2B8u;
    {
        const bool branch_taken_0x2cd2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2B8u;
        // 0x2cd2bc: 0x2c820007  sltiu       $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2b8) {
            ctx->pc = 0x2CD2D0u;
            goto label_2cd2d0;
        }
    }
    ctx->pc = 0x2CD2C0u;
    // 0x2cd2c0: 0x1440026a  bnez        $v0, . + 4 + (0x26A << 2)
    ctx->pc = 0x2CD2C0u;
    {
        const bool branch_taken_0x2cd2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2C0u;
        // 0x2cd2c4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2c0) {
            ctx->pc = 0x2CDC6Cu;
            goto label_2cdc6c;
        }
    }
    ctx->pc = 0x2CD2C8u;
    // 0x2cd2c8: 0x100001a4  b           . + 4 + (0x1A4 << 2)
    ctx->pc = 0x2CD2C8u;
    {
        const bool branch_taken_0x2cd2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2C8u;
        // 0x2cd2cc: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2c8) {
            ctx->pc = 0x2CD95Cu;
            goto label_2cd95c;
        }
    }
    ctx->pc = 0x2CD2D0u;
label_2cd2d0:
    // 0x2cd2d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2cd2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cd2d4: 0x108200c2  beq         $a0, $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x2CD2D4u;
    {
        const bool branch_taken_0x2cd2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CD2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2D4u;
        // 0x2cd2d8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2d4) {
            ctx->pc = 0x2CD5E0u;
            goto label_2cd5e0;
        }
    }
    ctx->pc = 0x2CD2DCu;
    // 0x2cd2dc: 0x10000264  b           . + 4 + (0x264 << 2)
    ctx->pc = 0x2CD2DCu;
    {
        const bool branch_taken_0x2cd2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2DCu;
        // 0x2cd2e0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2dc) {
            ctx->pc = 0x2CDC70u;
            goto label_2cdc70;
        }
    }
    ctx->pc = 0x2CD2E4u;
label_2cd2e4:
    // 0x2cd2e4: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cd2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cd2e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cd2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd2ec: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2cd2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cd2f0: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x2cd2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2cd2f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2cd2f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd2f8: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CD2F8u;
    SET_GPR_U32(ctx, 31, 0x2CD300u);
    ctx->pc = 0x2CD2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD2F8u;
    // 0x2cd2fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CD2F8u, 0x2CD300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD300u;
label_2cd300:
    // 0x2cd300: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cd300u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd304: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD304u;
    SET_GPR_U32(ctx, 31, 0x2CD30Cu);
    ctx->pc = 0x2CD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD304u;
    // 0x2cd308: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD304u, 0x2CD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD30Cu;
label_2cd30c:
    // 0x2cd30c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd310: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd314: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD314u;
    SET_GPR_U32(ctx, 31, 0x2CD31Cu);
    ctx->pc = 0x2CD318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD314u;
    // 0x2cd318: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD314u, 0x2CD31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD31Cu;
label_2cd31c:
    // 0x2cd31c: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x2cd31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x2cd320: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2cd320u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2cd324: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cd324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd328: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2cd328u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2cd32c: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2cd32cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cd330: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2CD330u;
    {
        const bool branch_taken_0x2cd330 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd330) {
            ctx->pc = 0x2CD334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD330u;
            // 0x2cd334: 0x8e24434c  lw          $a0, 0x434C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD35Cu;
            goto label_2cd35c;
        }
    }
    ctx->pc = 0x2CD338u;
    // 0x2cd338: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cd338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cd33c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd340: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cd340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd344: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2cd344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cd348: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x2cd348u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2cd34c: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CD34Cu;
    SET_GPR_U32(ctx, 31, 0x2CD354u);
    ctx->pc = 0x2CD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD34Cu;
    // 0x2cd350: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CD34Cu, 0x2CD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD354u;
label_2cd354:
    // 0x2cd354: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cd354u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd358: 0x8e24434c  lw          $a0, 0x434C($s1)
    ctx->pc = 0x2cd358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
label_2cd35c:
    // 0x2cd35c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cd35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd360: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cd360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cd364: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CD364u;
    SET_GPR_U32(ctx, 31, 0x2CD36Cu);
    ctx->pc = 0x2CD368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD364u;
    // 0x2cd368: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CD364u, 0x2CD36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD36Cu;
label_2cd36c:
    // 0x2cd36c: 0x8e224358  lw          $v0, 0x4358($s1)
    ctx->pc = 0x2cd36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cd370: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x2cd370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x2cd374: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CD374u;
    {
        const bool branch_taken_0x2cd374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD374u;
        // 0x2cd378: 0x24060043  addiu       $a2, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd374) {
            ctx->pc = 0x2CD3B8u;
            goto label_2cd3b8;
        }
    }
    ctx->pc = 0x2CD37Cu;
    // 0x2cd37c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2cd37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2cd380: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x2cd380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2cd384: 0xae234358  sw          $v1, 0x4358($s1)
    ctx->pc = 0x2cd384u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17240), GPR_U32(ctx, 3));
    // 0x2cd388: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd38c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd390: 0x24060039  addiu       $a2, $zero, 0x39
    ctx->pc = 0x2cd390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2cd394: 0x8c451750  lw          $a1, 0x1750($v0)
    ctx->pc = 0x2cd394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5968)));
    // 0x2cd398: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD398u;
    SET_GPR_U32(ctx, 31, 0x2CD3A0u);
    ctx->pc = 0x2CD39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD398u;
    // 0x2cd39c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD398u, 0x2CD3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD3A0u;
label_2cd3a0:
    // 0x2cd3a0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cd3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cd3a4: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CD3A4u;
    SET_GPR_U32(ctx, 31, 0x2CD3ACu);
    ctx->pc = 0x2CD3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD3A4u;
    // 0x2cd3a8: 0x248467b8  addiu       $a0, $a0, 0x67B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CD3A4u, 0x2CD3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD3ACu;
label_2cd3ac:
    // 0x2cd3ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cd3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cd3b0: 0x1000022d  b           . + 4 + (0x22D << 2)
    ctx->pc = 0x2CD3B0u;
    {
        const bool branch_taken_0x2cd3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD3B0u;
        // 0x2cd3b4: 0xae22434c  sw          $v0, 0x434C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 17228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd3b0) {
            ctx->pc = 0x2CDC68u;
            goto label_2cdc68;
        }
    }
    ctx->pc = 0x2CD3B8u;
label_2cd3b8:
    // 0x2cd3b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cd3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd3bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd3c0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD3C0u;
    SET_GPR_U32(ctx, 31, 0x2CD3C8u);
    ctx->pc = 0x2CD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD3C0u;
    // 0x2cd3c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD3C0u, 0x2CD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD3C8u;
label_2cd3c8:
    // 0x2cd3c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd3cc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD3CCu;
    SET_GPR_U32(ctx, 31, 0x2CD3D4u);
    ctx->pc = 0x2CD3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD3CCu;
    // 0x2cd3d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD3CCu, 0x2CD3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD3D4u;
label_2cd3d4:
    // 0x2cd3d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd3d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd3dc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD3DCu;
    SET_GPR_U32(ctx, 31, 0x2CD3E4u);
    ctx->pc = 0x2CD3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD3DCu;
    // 0x2cd3e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD3DCu, 0x2CD3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD3E4u;
label_2cd3e4:
    // 0x2cd3e4: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD3E4u;
    SET_GPR_U32(ctx, 31, 0x2CD3ECu);
    ctx->pc = 0x2CD3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD3E4u;
    // 0x2cd3e8: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD3E4u, 0x2CD3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD3ECu;
label_2cd3ec:
    // 0x2cd3ec: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x2cd3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2cd3f0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2cd3f0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cd3f4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CD3F4u;
    {
        const bool branch_taken_0x2cd3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd3f4) {
            ctx->pc = 0x2CD3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD3F4u;
            // 0x2cd3f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD3FCu;
            goto label_2cd3fc;
        }
    }
    ctx->pc = 0x2CD3FCu;
label_2cd3fc:
    // 0x2cd3fc: 0x1012  mflo        $v0
    ctx->pc = 0x2cd3fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2cd400: 0x2452000c  addiu       $s2, $v0, 0xC
    ctx->pc = 0x2cd400u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2cd404: 0x26960084  addiu       $s6, $s4, 0x84
    ctx->pc = 0x2cd404u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 132));
    // 0x2cd408: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2CD408u;
    {
        const bool branch_taken_0x2cd408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD408u;
        // 0x2cd40c: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd408) {
            ctx->pc = 0x2CD460u;
            goto label_2cd460;
        }
    }
    ctx->pc = 0x2CD410u;
label_2cd410:
    // 0x2cd410: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD410u;
    SET_GPR_U32(ctx, 31, 0x2CD418u);
    ctx->pc = 0x2CD414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD410u;
    // 0x2cd414: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD410u, 0x2CD418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD418u;
label_2cd418:
    // 0x2cd418: 0x121fc2  srl         $v1, $s2, 31
    ctx->pc = 0x2cd418u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x2cd41c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2cd41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cd420: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2cd420u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2cd424: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2cd424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd428: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD428u;
    {
        const bool branch_taken_0x2cd428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD428u;
        // 0x2cd42c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd428) {
            ctx->pc = 0x2CD440u;
            goto label_2cd440;
        }
    }
    ctx->pc = 0x2CD430u;
    // 0x2cd430: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd434: 0x8c434358  lw          $v1, 0x4358($v0)
    ctx->pc = 0x2cd434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17240)));
    // 0x2cd438: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2CD438u;
    {
        const bool branch_taken_0x2cd438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD438u;
        // 0x2cd43c: 0x24720032  addiu       $s2, $v1, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd438) {
            ctx->pc = 0x2CD460u;
            goto label_2cd460;
        }
    }
    ctx->pc = 0x2CD440u;
label_2cd440:
    // 0x2cd440: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd444: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD444u;
    SET_GPR_U32(ctx, 31, 0x2CD44Cu);
    ctx->pc = 0x2CD448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD444u;
    // 0x2cd448: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD444u, 0x2CD44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD44Cu;
label_2cd44c:
    // 0x2cd44c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD44Cu;
    SET_GPR_U32(ctx, 31, 0x2CD454u);
    ctx->pc = 0x2CD450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD44Cu;
    // 0x2cd450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD44Cu, 0x2CD454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD454u;
label_2cd454:
    // 0x2cd454: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x2cd454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x2cd458: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x2cd458u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x2cd45c: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2cd45cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2cd460:
    // 0x2cd460: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD460u;
    SET_GPR_U32(ctx, 31, 0x2CD468u);
    ctx->pc = 0x2CD464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD460u;
    // 0x2cd464: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD460u, 0x2CD468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD468u;
label_2cd468:
    // 0x2cd468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cd468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd46c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd470: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD470u;
    SET_GPR_U32(ctx, 31, 0x2CD478u);
    ctx->pc = 0x2CD474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD470u;
    // 0x2cd474: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD470u, 0x2CD478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD478u;
label_2cd478:
    // 0x2cd478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd47c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd480: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD480u;
    SET_GPR_U32(ctx, 31, 0x2CD488u);
    ctx->pc = 0x2CD484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD480u;
    // 0x2cd484: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD480u, 0x2CD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD488u;
label_2cd488:
    // 0x2cd488: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cd488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cd48c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2cd48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cd490: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2cd490u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cd494: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CD494u;
    {
        const bool branch_taken_0x2cd494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd494) {
            ctx->pc = 0x2CD498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD494u;
            // 0x2cd498: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD49Cu;
            goto label_2cd49c;
        }
    }
    ctx->pc = 0x2CD49Cu;
label_2cd49c:
    // 0x2cd49c: 0x8012  mflo        $s0
    ctx->pc = 0x2cd49cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2cd4a0: 0x230882a  slt         $s1, $s1, $s0
    ctx->pc = 0x2cd4a0u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd4a4: 0x1620ffda  bnez        $s1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2CD4A4u;
    {
        const bool branch_taken_0x2cd4a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD4A4u;
        // 0x2cd4a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd4a4) {
            ctx->pc = 0x2CD410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2cd410;
        }
    }
    ctx->pc = 0x2CD4ACu;
    // 0x2cd4ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cd4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd4b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cd4b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd4b4: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CD4B4u;
    SET_GPR_U32(ctx, 31, 0x2CD4BCu);
    ctx->pc = 0x2CD4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD4B4u;
    // 0x2cd4b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CD4B4u, 0x2CD4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD4BCu;
label_2cd4bc:
    // 0x2cd4bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cd4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd4c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cd4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd4c4: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CD4C4u;
    {
        const bool branch_taken_0x2cd4c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD4C4u;
        // 0x2cd4c8: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd4c4) {
            ctx->pc = 0x2CD51Cu;
            goto label_2cd51c;
        }
    }
    ctx->pc = 0x2CD4CCu;
    // 0x2cd4cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cd4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd4d0: 0x24060045  addiu       $a2, $zero, 0x45
    ctx->pc = 0x2cd4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x2cd4d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cd4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd4d8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD4D8u;
    SET_GPR_U32(ctx, 31, 0x2CD4E0u);
    ctx->pc = 0x2CD4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD4D8u;
    // 0x2cd4dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD4D8u, 0x2CD4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD4E0u;
label_2cd4e0:
    // 0x2cd4e0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cd4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cd4e4: 0x26450032  addiu       $a1, $s2, 0x32
    ctx->pc = 0x2cd4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 50));
    // 0x2cd4e8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd4ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd4f0: 0x8c434358  lw          $v1, 0x4358($v0)
    ctx->pc = 0x2cd4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17240)));
    // 0x2cd4f4: 0xc0b2a9c  jal         func_2CAA70
    ctx->pc = 0x2CD4F4u;
    SET_GPR_U32(ctx, 31, 0x2CD4FCu);
    ctx->pc = 0x2CD4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD4F4u;
    // 0x2cd4f8: 0xa39021  addu        $s2, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAA70u, 0x2CD4F4u, 0x2CD4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD4FCu;
label_2cd4fc:
    // 0x2cd4fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd500: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2cd500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cd504: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cd504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd508: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2cd508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd50c: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CD50Cu;
    SET_GPR_U32(ctx, 31, 0x2CD514u);
    ctx->pc = 0x2CD510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD50Cu;
    // 0x2cd510: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CD50Cu, 0x2CD514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD514u;
label_2cd514:
    // 0x2cd514: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CD514u;
    {
        const bool branch_taken_0x2cd514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD514u;
        // 0x2cd518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd514) {
            ctx->pc = 0x2CD540u;
            goto label_2cd540;
        }
    }
    ctx->pc = 0x2CD51Cu;
label_2cd51c:
    // 0x2cd51c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd520: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2cd520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2cd524: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cd524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd528: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cd528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cd52c: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CD52Cu;
    SET_GPR_U32(ctx, 31, 0x2CD534u);
    ctx->pc = 0x2CD530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD52Cu;
    // 0x2cd530: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CD52Cu, 0x2CD534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD534u;
label_2cd534:
    // 0x2cd534: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cd534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cd538: 0xae02434c  sw          $v0, 0x434C($s0)
    ctx->pc = 0x2cd538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 2));
    // 0x2cd53c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cd53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2cd540:
    // 0x2cd540: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CD540u;
    {
        const bool branch_taken_0x2cd540 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CD544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD540u;
        // 0x2cd544: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd540) {
            ctx->pc = 0x2CD564u;
            goto label_2cd564;
        }
    }
    ctx->pc = 0x2CD548u;
    // 0x2cd548: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CD548u;
    {
        const bool branch_taken_0x2cd548 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD548u;
        // 0x2cd54c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd548) {
            ctx->pc = 0x2CD5A0u;
            goto label_2cd5a0;
        }
    }
    ctx->pc = 0x2CD550u;
    // 0x2cd550: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD550u;
    SET_GPR_U32(ctx, 31, 0x2CD558u);
    ctx->pc = 0x2CD554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD550u;
    // 0x2cd554: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD550u, 0x2CD558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD558u;
label_2cd558:
    // 0x2cd558: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cd558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cd55c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CD55Cu;
    {
        const bool branch_taken_0x2cd55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd55c) {
            ctx->pc = 0x2CD560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD55Cu;
            // 0x2cd560: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD5A0u;
            goto label_2cd5a0;
        }
    }
    ctx->pc = 0x2CD564u;
label_2cd564:
    // 0x2cd564: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cd564u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2cd568: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd56c: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2cd56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2cd570: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cd570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd574: 0x8e05433c  lw          $a1, 0x433C($s0)
    ctx->pc = 0x2cd574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cd578: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2cd578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cd57c: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x2cd57cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2cd580: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CD580u;
    SET_GPR_U32(ctx, 31, 0x2CD588u);
    ctx->pc = 0x2CD584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD580u;
    // 0x2cd584: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CD580u, 0x2CD588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD588u;
label_2cd588:
    // 0x2cd588: 0x8e05433c  lw          $a1, 0x433C($s0)
    ctx->pc = 0x2cd588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cd58c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2cd58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd590: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd594: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CD594u;
    SET_GPR_U32(ctx, 31, 0x2CD59Cu);
    ctx->pc = 0x2CD598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD594u;
    // 0x2cd598: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CD594u, 0x2CD59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD59Cu;
label_2cd59c:
    // 0x2cd59c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2cd5a0:
    // 0x2cd5a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cd5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd5a4: 0x24060046  addiu       $a2, $zero, 0x46
    ctx->pc = 0x2cd5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2cd5a8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD5A8u;
    SET_GPR_U32(ctx, 31, 0x2CD5B0u);
    ctx->pc = 0x2CD5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD5A8u;
    // 0x2cd5ac: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD5A8u, 0x2CD5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD5B0u;
label_2cd5b0:
    // 0x2cd5b0: 0x24114b94  addiu       $s1, $zero, 0x4B94
    ctx->pc = 0x2cd5b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cd5b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd5b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cd5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd5bc: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x2cd5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x2cd5c0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD5C0u;
    SET_GPR_U32(ctx, 31, 0x2CD5C8u);
    ctx->pc = 0x2CD5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD5C0u;
    // 0x2cd5c4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD5C0u, 0x2CD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD5C8u;
label_2cd5c8:
    // 0x2cd5c8: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cd5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2cd5cc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2cd5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cd5d0: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2cd5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2cd5d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cd5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd5d8: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x2CD5D8u;
    {
        const bool branch_taken_0x2cd5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD5D8u;
        // 0x2cd5dc: 0x8e044338  lw          $a0, 0x4338($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd5d8) {
            ctx->pc = 0x2CD8C4u;
            goto label_2cd8c4;
        }
    }
    ctx->pc = 0x2CD5E0u;
label_2cd5e0:
    // 0x2cd5e0: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cd5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cd5e4: 0x24080016  addiu       $t0, $zero, 0x16
    ctx->pc = 0x2cd5e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2cd5e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2cd5e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd5ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd5f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cd5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd5f4: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CD5F4u;
    SET_GPR_U32(ctx, 31, 0x2CD5FCu);
    ctx->pc = 0x2CD5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD5F4u;
    // 0x2cd5f8: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CD5F4u, 0x2CD5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD5FCu;
label_2cd5fc:
    // 0x2cd5fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cd5fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd600: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cd600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cd604: 0x8e24434c  lw          $a0, 0x434C($s1)
    ctx->pc = 0x2cd604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2cd608: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cd608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd60c: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CD60Cu;
    SET_GPR_U32(ctx, 31, 0x2CD614u);
    ctx->pc = 0x2CD610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD60Cu;
    // 0x2cd610: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CD60Cu, 0x2CD614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD614u;
label_2cd614:
    // 0x2cd614: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD614u;
    SET_GPR_U32(ctx, 31, 0x2CD61Cu);
    ctx->pc = 0x2CD618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD614u;
    // 0x2cd618: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD614u, 0x2CD61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD61Cu;
label_2cd61c:
    // 0x2cd61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd620: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd624: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD624u;
    SET_GPR_U32(ctx, 31, 0x2CD62Cu);
    ctx->pc = 0x2CD628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD624u;
    // 0x2cd628: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD624u, 0x2CD62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD62Cu;
label_2cd62c:
    // 0x2cd62c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2cd62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cd630: 0x24430007  addiu       $v1, $v0, 0x7
    ctx->pc = 0x2cd630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x2cd634: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x2cd634u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cd638: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2cd638u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x2cd63c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x2cd63cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x2cd640: 0x246300bc  addiu       $v1, $v1, 0xBC
    ctx->pc = 0x2cd640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 188));
    // 0x2cd644: 0x203802a  slt         $s0, $s0, $v1
    ctx->pc = 0x2cd644u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd648: 0x120000ad  beqz        $s0, . + 4 + (0xAD << 2)
    ctx->pc = 0x2CD648u;
    {
        const bool branch_taken_0x2cd648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD648u;
        // 0x2cd64c: 0x24060047  addiu       $a2, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd648) {
            ctx->pc = 0x2CD900u;
            goto label_2cd900;
        }
    }
    ctx->pc = 0x2CD650u;
    // 0x2cd650: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cd650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd654: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd658: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD658u;
    SET_GPR_U32(ctx, 31, 0x2CD660u);
    ctx->pc = 0x2CD65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD658u;
    // 0x2cd65c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD658u, 0x2CD660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD660u;
label_2cd660:
    // 0x2cd660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd664: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD664u;
    SET_GPR_U32(ctx, 31, 0x2CD66Cu);
    ctx->pc = 0x2CD668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD664u;
    // 0x2cd668: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD664u, 0x2CD66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD66Cu;
label_2cd66c:
    // 0x2cd66c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd670: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd674: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD674u;
    SET_GPR_U32(ctx, 31, 0x2CD67Cu);
    ctx->pc = 0x2CD678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD674u;
    // 0x2cd678: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD674u, 0x2CD67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD67Cu;
label_2cd67c:
    // 0x2cd67c: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x2cd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x2cd680: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD680u;
    SET_GPR_U32(ctx, 31, 0x2CD688u);
    ctx->pc = 0x2CD684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD680u;
    // 0x2cd684: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD680u, 0x2CD688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD688u;
label_2cd688:
    // 0x2cd688: 0x29143  sra         $s2, $v0, 5
    ctx->pc = 0x2cd688u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2cd68c: 0x26960084  addiu       $s6, $s4, 0x84
    ctx->pc = 0x2cd68cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 132));
    // 0x2cd690: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2CD690u;
    {
        const bool branch_taken_0x2cd690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD690u;
        // 0x2cd694: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd690) {
            ctx->pc = 0x2CD6FCu;
            goto label_2cd6fc;
        }
    }
    ctx->pc = 0x2CD698u;
label_2cd698:
    // 0x2cd698: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD698u;
    SET_GPR_U32(ctx, 31, 0x2CD6A0u);
    ctx->pc = 0x2CD69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD698u;
    // 0x2cd69c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD698u, 0x2CD6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD6A0u;
label_2cd6a0:
    // 0x2cd6a0: 0x121fc2  srl         $v1, $s2, 31
    ctx->pc = 0x2cd6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x2cd6a4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2cd6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cd6a8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2cd6a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2cd6ac: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x2cd6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x2cd6b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2cd6b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd6b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD6B4u;
    {
        const bool branch_taken_0x2cd6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD6B4u;
        // 0x2cd6b8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd6b4) {
            ctx->pc = 0x2CD6CCu;
            goto label_2cd6cc;
        }
    }
    ctx->pc = 0x2CD6BCu;
    // 0x2cd6bc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd6c0: 0x8c434358  lw          $v1, 0x4358($v0)
    ctx->pc = 0x2cd6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17240)));
    // 0x2cd6c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CD6C4u;
    {
        const bool branch_taken_0x2cd6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD6C4u;
        // 0x2cd6c8: 0x24720032  addiu       $s2, $v1, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd6c4) {
            ctx->pc = 0x2CD6FCu;
            goto label_2cd6fc;
        }
    }
    ctx->pc = 0x2CD6CCu;
label_2cd6cc:
    // 0x2cd6cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd6d0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD6D0u;
    SET_GPR_U32(ctx, 31, 0x2CD6D8u);
    ctx->pc = 0x2CD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD6D0u;
    // 0x2cd6d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD6D0u, 0x2CD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD6D8u;
label_2cd6d8:
    // 0x2cd6d8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD6D8u;
    SET_GPR_U32(ctx, 31, 0x2CD6E0u);
    ctx->pc = 0x2CD6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD6D8u;
    // 0x2cd6dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD6D8u, 0x2CD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD6E0u;
label_2cd6e0:
    // 0x2cd6e0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2cd6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cd6e4: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x2cd6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2cd6e8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2cd6e8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cd6ec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CD6ECu;
    {
        const bool branch_taken_0x2cd6ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd6ec) {
            ctx->pc = 0x2CD6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD6ECu;
            // 0x2cd6f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD6F4u;
            goto label_2cd6f4;
        }
    }
    ctx->pc = 0x2CD6F4u;
label_2cd6f4:
    // 0x2cd6f4: 0x1012  mflo        $v0
    ctx->pc = 0x2cd6f4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2cd6f8: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x2cd6f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2cd6fc:
    // 0x2cd6fc: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD6FCu;
    SET_GPR_U32(ctx, 31, 0x2CD704u);
    ctx->pc = 0x2CD700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD6FCu;
    // 0x2cd700: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD6FCu, 0x2CD704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD704u;
label_2cd704:
    // 0x2cd704: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cd704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd708: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd70c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD70Cu;
    SET_GPR_U32(ctx, 31, 0x2CD714u);
    ctx->pc = 0x2CD710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD70Cu;
    // 0x2cd710: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD70Cu, 0x2CD714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD714u;
label_2cd714:
    // 0x2cd714: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd718: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd71c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD71Cu;
    SET_GPR_U32(ctx, 31, 0x2CD724u);
    ctx->pc = 0x2CD720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD71Cu;
    // 0x2cd720: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD71Cu, 0x2CD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD724u;
label_2cd724:
    // 0x2cd724: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cd724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cd728: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2cd728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cd72c: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2cd72cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cd730: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CD730u;
    {
        const bool branch_taken_0x2cd730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd730) {
            ctx->pc = 0x2CD734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD730u;
            // 0x2cd734: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD738u;
            goto label_2cd738;
        }
    }
    ctx->pc = 0x2CD738u;
label_2cd738:
    // 0x2cd738: 0x8012  mflo        $s0
    ctx->pc = 0x2cd738u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2cd73c: 0x230882a  slt         $s1, $s1, $s0
    ctx->pc = 0x2cd73cu;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd740: 0x1620ffd5  bnez        $s1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2CD740u;
    {
        const bool branch_taken_0x2cd740 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD740u;
        // 0x2cd744: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd740) {
            ctx->pc = 0x2CD698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2cd698;
        }
    }
    ctx->pc = 0x2CD748u;
    // 0x2cd748: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2cd748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd74c: 0x282a821  addu        $s5, $s4, $v0
    ctx->pc = 0x2cd74cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd750: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cd750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cd754: 0x8eb04338  lw          $s0, 0x4338($s5)
    ctx->pc = 0x2cd754u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17208)));
    // 0x2cd758: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2cd758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cd75c: 0xc1d0816  jal         func_742058
    ctx->pc = 0x2CD75Cu;
    SET_GPR_U32(ctx, 31, 0x2CD764u);
    ctx->pc = 0x2CD760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD75Cu;
    // 0x2cd760: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x2CD75Cu, 0x2CD764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD764u;
label_2cd764:
    // 0x2cd764: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cd764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd768: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2cd768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd76c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cd770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd774: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cd774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd778: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CD778u;
    SET_GPR_U32(ctx, 31, 0x2CD780u);
    ctx->pc = 0x2CD77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD778u;
    // 0x2cd77c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CD778u, 0x2CD780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD780u;
label_2cd780:
    // 0x2cd780: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2cd780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd784: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd788: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cd788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd78c: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CD78Cu;
    SET_GPR_U32(ctx, 31, 0x2CD794u);
    ctx->pc = 0x2CD790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD78Cu;
    // 0x2cd790: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CD78Cu, 0x2CD794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD794u;
label_2cd794:
    // 0x2cd794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cd794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cd798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd79c: 0x56220013  bnel        $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2CD79Cu;
    {
        const bool branch_taken_0x2cd79c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cd79c) {
            ctx->pc = 0x2CD7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD79Cu;
            // 0x2cd7a0: 0x8ea54338  lw          $a1, 0x4338($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD7ECu;
            goto label_2cd7ec;
        }
    }
    ctx->pc = 0x2CD7A4u;
    // 0x2cd7a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cd7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd7a8: 0x24060049  addiu       $a2, $zero, 0x49
    ctx->pc = 0x2cd7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x2cd7ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cd7acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd7b0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD7B0u;
    SET_GPR_U32(ctx, 31, 0x2CD7B8u);
    ctx->pc = 0x2CD7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD7B0u;
    // 0x2cd7b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD7B0u, 0x2CD7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD7B8u;
label_2cd7b8:
    // 0x2cd7b8: 0x8ea34358  lw          $v1, 0x4358($s5)
    ctx->pc = 0x2cd7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17240)));
    // 0x2cd7bc: 0x26420032  addiu       $v0, $s2, 0x32
    ctx->pc = 0x2cd7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 50));
    // 0x2cd7c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd7c4: 0xc0b2a9c  jal         func_2CAA70
    ctx->pc = 0x2CD7C4u;
    SET_GPR_U32(ctx, 31, 0x2CD7CCu);
    ctx->pc = 0x2CD7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD7C4u;
    // 0x2cd7c8: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAA70u, 0x2CD7C4u, 0x2CD7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD7CCu;
label_2cd7cc:
    // 0x2cd7cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd7d0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2cd7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cd7d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cd7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd7d8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2cd7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd7dc: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CD7DCu;
    SET_GPR_U32(ctx, 31, 0x2CD7E4u);
    ctx->pc = 0x2CD7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD7DCu;
    // 0x2cd7e0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CD7DCu, 0x2CD7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD7E4u;
label_2cd7e4:
    // 0x2cd7e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2CD7E4u;
    {
        const bool branch_taken_0x2cd7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD7E4u;
        // 0x2cd7e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd7e4) {
            ctx->pc = 0x2CD808u;
            goto label_2cd808;
        }
    }
    ctx->pc = 0x2CD7ECu;
label_2cd7ec:
    // 0x2cd7ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd7f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cd7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd7f4: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CD7F4u;
    SET_GPR_U32(ctx, 31, 0x2CD7FCu);
    ctx->pc = 0x2CD7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD7F4u;
    // 0x2cd7f8: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CD7F4u, 0x2CD7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD7FCu;
label_2cd7fc:
    // 0x2cd7fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cd7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cd800: 0xaea2434c  sw          $v0, 0x434C($s5)
    ctx->pc = 0x2cd800u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 17228), GPR_U32(ctx, 2));
    // 0x2cd804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cd804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2cd808:
    // 0x2cd808: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CD808u;
    {
        const bool branch_taken_0x2cd808 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CD80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD808u;
        // 0x2cd80c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd808) {
            ctx->pc = 0x2CD82Cu;
            goto label_2cd82c;
        }
    }
    ctx->pc = 0x2CD810u;
    // 0x2cd810: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CD810u;
    {
        const bool branch_taken_0x2cd810 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CD814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD810u;
        // 0x2cd814: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd810) {
            ctx->pc = 0x2CD868u;
            goto label_2cd868;
        }
    }
    ctx->pc = 0x2CD818u;
    // 0x2cd818: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CD818u;
    SET_GPR_U32(ctx, 31, 0x2CD820u);
    ctx->pc = 0x2CD81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD818u;
    // 0x2cd81c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CD818u, 0x2CD820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD820u;
label_2cd820:
    // 0x2cd820: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cd820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cd824: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CD824u;
    {
        const bool branch_taken_0x2cd824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD824u;
        // 0x2cd828: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd824) {
            ctx->pc = 0x2CD868u;
            goto label_2cd868;
        }
    }
    ctx->pc = 0x2CD82Cu;
label_2cd82c:
    // 0x2cd82c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cd82cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2cd830: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd834: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2cd834u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2cd838: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cd838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd83c: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cd83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cd840: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2cd840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cd844: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x2cd844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2cd848: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CD848u;
    SET_GPR_U32(ctx, 31, 0x2CD850u);
    ctx->pc = 0x2CD84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD848u;
    // 0x2cd84c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CD848u, 0x2CD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD850u;
label_2cd850:
    // 0x2cd850: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cd850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cd854: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2cd854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd85c: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CD85Cu;
    SET_GPR_U32(ctx, 31, 0x2CD864u);
    ctx->pc = 0x2CD860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD85Cu;
    // 0x2cd860: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CD85Cu, 0x2CD864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD864u;
label_2cd864:
    // 0x2cd864: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2cd868:
    // 0x2cd868: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cd868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd86c: 0x2406004a  addiu       $a2, $zero, 0x4A
    ctx->pc = 0x2cd86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2cd870: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD870u;
    SET_GPR_U32(ctx, 31, 0x2CD878u);
    ctx->pc = 0x2CD874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD870u;
    // 0x2cd874: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD870u, 0x2CD878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD878u;
label_2cd878:
    // 0x2cd878: 0x24114b94  addiu       $s1, $zero, 0x4B94
    ctx->pc = 0x2cd878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cd87c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cd87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd880: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cd880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd884: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd888: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD888u;
    SET_GPR_U32(ctx, 31, 0x2CD890u);
    ctx->pc = 0x2CD88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD888u;
    // 0x2cd88c: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD888u, 0x2CD890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD890u;
label_2cd890:
    // 0x2cd890: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cd890u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2cd894: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x2cd894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2cd898: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2cd898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2cd89c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd8a0: 0x8e074370  lw          $a3, 0x4370($s0)
    ctx->pc = 0x2cd8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17264)));
    // 0x2cd8a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd8a8: 0x8c451750  lw          $a1, 0x1750($v0)
    ctx->pc = 0x2cd8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5968)));
    // 0x2cd8ac: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x2cd8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2cd8b0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD8B0u;
    SET_GPR_U32(ctx, 31, 0x2CD8B8u);
    ctx->pc = 0x2CD8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8B0u;
    // 0x2cd8b4: 0xf23823  subu        $a3, $a3, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD8B0u, 0x2CD8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD8B8u;
label_2cd8b8:
    // 0x2cd8b8: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cd8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cd8bc: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2cd8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2cd8c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cd8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2cd8c4:
    // 0x2cd8c4: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cd8c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cd8c8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cd8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cd8cc: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CD8CCu;
    SET_GPR_U32(ctx, 31, 0x2CD8D4u);
    ctx->pc = 0x2CD8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8CCu;
    // 0x2cd8d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CD8CCu, 0x2CD8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD8D4u;
label_2cd8d4:
    // 0x2cd8d4: 0x8e034338  lw          $v1, 0x4338($s0)
    ctx->pc = 0x2cd8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cd8d8: 0x26e4df50  addiu       $a0, $s7, -0x20B0
    ctx->pc = 0x2cd8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958928));
    // 0x2cd8dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cd8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd8e0: 0x711018  mult        $v0, $v1, $s1
    ctx->pc = 0x2cd8e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cd8e4: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x2cd8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2cd8e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2cd8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cd8ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2cd8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd8f0: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CD8F0u;
    SET_GPR_U32(ctx, 31, 0x2CD8F8u);
    ctx->pc = 0x2CD8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8F0u;
    // 0x2cd8f4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CD8F0u, 0x2CD8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD8F8u;
label_2cd8f8:
    // 0x2cd8f8: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x2CD8F8u;
    {
        const bool branch_taken_0x2cd8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD8F8u;
        // 0x2cd8fc: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd8f8) {
            ctx->pc = 0x2CDC6Cu;
            goto label_2cdc6c;
        }
    }
    ctx->pc = 0x2CD900u;
label_2cd900:
    // 0x2cd900: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x2cd900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2cd904: 0x8e274370  lw          $a3, 0x4370($s1)
    ctx->pc = 0x2cd904u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17264)));
    // 0x2cd908: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd90c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cd90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd910: 0x8c451750  lw          $a1, 0x1750($v0)
    ctx->pc = 0x2cd910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5968)));
    // 0x2cd914: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD914u;
    SET_GPR_U32(ctx, 31, 0x2CD91Cu);
    ctx->pc = 0x2CD918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD914u;
    // 0x2cd918: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD914u, 0x2CD91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD91Cu;
label_2cd91c:
    // 0x2cd91c: 0x8e224358  lw          $v0, 0x4358($s1)
    ctx->pc = 0x2cd91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cd920: 0x28420029  slti        $v0, $v0, 0x29
    ctx->pc = 0x2cd920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x2cd924: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD924u;
    {
        const bool branch_taken_0x2cd924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD924u;
        // 0x2cd928: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd924) {
            ctx->pc = 0x2CD93Cu;
            goto label_2cd93c;
        }
    }
    ctx->pc = 0x2CD92Cu;
    // 0x2cd92c: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CD92Cu;
    SET_GPR_U32(ctx, 31, 0x2CD934u);
    ctx->pc = 0x2CD930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD92Cu;
    // 0x2cd930: 0x248467c8  addiu       $a0, $a0, 0x67C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CD92Cu, 0x2CD934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD934u;
label_2cd934:
    // 0x2cd934: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD934u;
    {
        const bool branch_taken_0x2cd934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD934u;
        // 0x2cd938: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd934) {
            ctx->pc = 0x2CD94Cu;
            goto label_2cd94c;
        }
    }
    ctx->pc = 0x2CD93Cu;
label_2cd93c:
    // 0x2cd93c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cd93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cd940: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CD940u;
    SET_GPR_U32(ctx, 31, 0x2CD948u);
    ctx->pc = 0x2CD944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD940u;
    // 0x2cd944: 0x248467d8  addiu       $a0, $a0, 0x67D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CD940u, 0x2CD948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD948u;
label_2cd948:
    // 0x2cd948: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cd948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cd94c:
    // 0x2cd94c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2cd94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cd950: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd954: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x2CD954u;
    {
        const bool branch_taken_0x2cd954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD954u;
        // 0x2cd958: 0xac43434c  sw          $v1, 0x434C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd954) {
            ctx->pc = 0x2CDC68u;
            goto label_2cdc68;
        }
    }
    ctx->pc = 0x2CD95Cu;
label_2cd95c:
    // 0x2cd95c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cd95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cd960: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2cd960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2cd964: 0x8c51434c  lw          $s1, 0x434C($v0)
    ctx->pc = 0x2cd964u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17228)));
    // 0x2cd968: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2cd968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cd96c: 0x16240016  bne         $s1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2CD96Cu;
    {
        const bool branch_taken_0x2cd96c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x2CD970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD96Cu;
        // 0x2cd970: 0x8c73174c  lw          $s3, 0x174C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd96c) {
            ctx->pc = 0x2CD9C8u;
            goto label_2cd9c8;
        }
    }
    ctx->pc = 0x2CD974u;
    // 0x2cd974: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd978: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD978u;
    SET_GPR_U32(ctx, 31, 0x2CD980u);
    ctx->pc = 0x2CD97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD978u;
    // 0x2cd97c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD978u, 0x2CD980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD980u;
label_2cd980:
    // 0x2cd980: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x2cd980u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cd984: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd988: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2cd988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2cd98c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2cd98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cd990: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2cd990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2cd994: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd998: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2cd998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cd99c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2cd99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2cd9a0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD9A0u;
    SET_GPR_U32(ctx, 31, 0x2CD9A8u);
    ctx->pc = 0x2CD9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD9A0u;
    // 0x2cd9a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD9A0u, 0x2CD9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD9A8u;
label_2cd9a8:
    // 0x2cd9a8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cd9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cd9ac: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x2cd9acu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cd9b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2cd9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cd9b4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CD9B4u;
    {
        const bool branch_taken_0x2cd9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd9b4) {
            ctx->pc = 0x2CD9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD9B4u;
            // 0x2cd9b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD9BCu;
            goto label_2cd9bc;
        }
    }
    ctx->pc = 0x2CD9BCu;
label_2cd9bc:
    // 0x2cd9bc: 0x8012  mflo        $s0
    ctx->pc = 0x2cd9bcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2cd9c0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2CD9C0u;
    {
        const bool branch_taken_0x2cd9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD9C0u;
        // 0x2cd9c4: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd9c0) {
            ctx->pc = 0x2CDA14u;
            goto label_2cda14;
        }
    }
    ctx->pc = 0x2CD9C8u;
label_2cd9c8:
    // 0x2cd9c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd9cc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD9CCu;
    SET_GPR_U32(ctx, 31, 0x2CD9D4u);
    ctx->pc = 0x2CD9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD9CCu;
    // 0x2cd9d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD9CCu, 0x2CD9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD9D4u;
label_2cd9d4:
    // 0x2cd9d4: 0x241e0023  addiu       $fp, $zero, 0x23
    ctx->pc = 0x2cd9d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2cd9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cd9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd9dc: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x2cd9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2cd9e0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2cd9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2cd9e4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2cd9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2cd9e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cd9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd9ec: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2cd9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cd9f0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2cd9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2cd9f4: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD9F4u;
    SET_GPR_U32(ctx, 31, 0x2CD9FCu);
    ctx->pc = 0x2CD9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD9F4u;
    // 0x2cd9f8: 0x2412fffd  addiu       $s2, $zero, -0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD9F4u, 0x2CD9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD9FCu;
label_2cd9fc:
    // 0x2cd9fc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cd9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cda00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2cda00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cda04: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x2cda04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x2cda08: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cda08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cda0c: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x2cda0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x2cda10: 0x3a883  sra         $s5, $v1, 2
    ctx->pc = 0x2cda10u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 3), 2));
label_2cda14:
    // 0x2cda14: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cda14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cda18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cda18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cda1c: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x2cda1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cda20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cda20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cda24: 0x8e04434c  lw          $a0, 0x434C($s0)
    ctx->pc = 0x2cda24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17228)));
    // 0x2cda28: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CDA28u;
    SET_GPR_U32(ctx, 31, 0x2CDA30u);
    ctx->pc = 0x2CDA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDA28u;
    // 0x2cda2c: 0x8e054338  lw          $a1, 0x4338($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CDA28u, 0x2CDA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDA30u;
label_2cda30:
    // 0x2cda30: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2cda30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cda34: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cda34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cda38: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CDA38u;
    {
        const bool branch_taken_0x2cda38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CDA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDA38u;
        // 0x2cda3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cda38) {
            ctx->pc = 0x2CDA60u;
            goto label_2cda60;
        }
    }
    ctx->pc = 0x2CDA40u;
    // 0x2cda40: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2cda40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2cda44: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cda44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cda48: 0xae024358  sw          $v0, 0x4358($s0)
    ctx->pc = 0x2cda48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17240), GPR_U32(ctx, 2));
    // 0x2cda4c: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CDA4Cu;
    SET_GPR_U32(ctx, 31, 0x2CDA54u);
    ctx->pc = 0x2CDA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDA4Cu;
    // 0x2cda50: 0x248467b8  addiu       $a0, $a0, 0x67B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CDA4Cu, 0x2CDA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDA54u;
label_2cda54:
    // 0x2cda54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cda54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cda58: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x2CDA58u;
    {
        const bool branch_taken_0x2cda58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDA58u;
        // 0x2cda5c: 0xae02434c  sw          $v0, 0x434C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cda58) {
            ctx->pc = 0x2CDC68u;
            goto label_2cdc68;
        }
    }
    ctx->pc = 0x2CDA60u;
label_2cda60:
    // 0x2cda60: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDA60u;
    SET_GPR_U32(ctx, 31, 0x2CDA68u);
    ctx->pc = 0x2CDA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDA60u;
    // 0x2cda64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDA60u, 0x2CDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDA68u;
label_2cda68:
    // 0x2cda68: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x2cda68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cda6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cda6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cda70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cda70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cda74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2cda74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cda78: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDA78u;
    SET_GPR_U32(ctx, 31, 0x2CDA80u);
    ctx->pc = 0x2CDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDA78u;
    // 0x2cda7c: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDA78u, 0x2CDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDA80u;
label_2cda80:
    // 0x2cda80: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x2cda80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cda84: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDA84u;
    SET_GPR_U32(ctx, 31, 0x2CDA8Cu);
    ctx->pc = 0x2CDA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDA84u;
    // 0x2cda88: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDA84u, 0x2CDA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDA8Cu;
label_2cda8c:
    // 0x2cda8c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2cda8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2cda90: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2CDA90u;
    {
        const bool branch_taken_0x2cda90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDA90u;
        // 0x2cda94: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cda90) {
            ctx->pc = 0x2CDB04u;
            goto label_2cdb04;
        }
    }
    ctx->pc = 0x2CDA98u;
label_2cda98:
    // 0x2cda98: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDA98u;
    SET_GPR_U32(ctx, 31, 0x2CDAA0u);
    ctx->pc = 0x2CDA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDA98u;
    // 0x2cda9c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDA98u, 0x2CDAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDAA0u;
label_2cdaa0:
    // 0x2cdaa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cdaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdaa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cdaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdaa8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDAA8u;
    SET_GPR_U32(ctx, 31, 0x2CDAB0u);
    ctx->pc = 0x2CDAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDAA8u;
    // 0x2cdaac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDAA8u, 0x2CDAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDAB0u;
label_2cdab0:
    // 0x2cdab0: 0x2443000f  addiu       $v1, $v0, 0xF
    ctx->pc = 0x2cdab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x2cdab4: 0x2e2202a  slt         $a0, $s7, $v0
    ctx->pc = 0x2cdab4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cdab8: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2cdab8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x2cdabc: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x2cdabcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x2cdac0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2cdac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2cdac4: 0x203802a  slt         $s0, $s0, $v1
    ctx->pc = 0x2cdac4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cdac8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CDAC8u;
    {
        const bool branch_taken_0x2cdac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDAC8u;
        // 0x2cdacc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdac8) {
            ctx->pc = 0x2CDADCu;
            goto label_2cdadc;
        }
    }
    ctx->pc = 0x2CDAD0u;
    // 0x2cdad0: 0x8ec24358  lw          $v0, 0x4358($s6)
    ctx->pc = 0x2cdad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17240)));
    // 0x2cdad4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2CDAD4u;
    {
        const bool branch_taken_0x2cdad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDAD4u;
        // 0x2cdad8: 0x24520032  addiu       $s2, $v0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdad4) {
            ctx->pc = 0x2CDB04u;
            goto label_2cdb04;
        }
    }
    ctx->pc = 0x2CDADCu;
label_2cdadc:
    // 0x2cdadc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CDADCu;
    SET_GPR_U32(ctx, 31, 0x2CDAE4u);
    ctx->pc = 0x2CDAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDADCu;
    // 0x2cdae0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CDADCu, 0x2CDAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDAE4u;
label_2cdae4:
    // 0x2cdae4: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDAE4u;
    SET_GPR_U32(ctx, 31, 0x2CDAECu);
    ctx->pc = 0x2CDAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDAE4u;
    // 0x2cdae8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDAE4u, 0x2CDAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDAECu;
label_2cdaec:
    // 0x2cdaec: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x2cdaecu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cdaf0: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x2cdaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2cdaf4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CDAF4u;
    {
        const bool branch_taken_0x2cdaf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdaf4) {
            ctx->pc = 0x2CDAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CDAF4u;
            // 0x2cdaf8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CDAFCu;
            goto label_2cdafc;
        }
    }
    ctx->pc = 0x2CDAFCu;
label_2cdafc:
    // 0x2cdafc: 0x1012  mflo        $v0
    ctx->pc = 0x2cdafcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2cdb00: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2cdb00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2cdb04:
    // 0x2cdb04: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CDB04u;
    SET_GPR_U32(ctx, 31, 0x2CDB0Cu);
    ctx->pc = 0x2CDB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDB04u;
    // 0x2cdb08: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CDB04u, 0x2CDB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDB0Cu;
label_2cdb0c:
    // 0x2cdb0c: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x2cdb0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2cdb10: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2CDB10u;
    {
        const bool branch_taken_0x2cdb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CDB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDB10u;
        // 0x2cdb14: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdb10) {
            ctx->pc = 0x2CDA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2cda98;
        }
    }
    ctx->pc = 0x2CDB18u;
    // 0x2cdb18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2cdb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cdb1c: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x2cdb1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cdb20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cdb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cdb24: 0x8e224358  lw          $v0, 0x4358($s1)
    ctx->pc = 0x2cdb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cdb28: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2cdb28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cdb2c: 0x8e304338  lw          $s0, 0x4338($s1)
    ctx->pc = 0x2cdb2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cdb30: 0x2442ffcf  addiu       $v0, $v0, -0x31
    ctx->pc = 0x2cdb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967247));
    // 0x2cdb34: 0x242182a  slt         $v1, $s2, $v0
    ctx->pc = 0x2cdb34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cdb38: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x2cdb38u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2cdb3c: 0xc1d0816  jal         func_742058
    ctx->pc = 0x2CDB3Cu;
    SET_GPR_U32(ctx, 31, 0x2CDB44u);
    ctx->pc = 0x2CDB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDB3Cu;
    // 0x2cdb40: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x2CDB3Cu, 0x2CDB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDB44u;
label_2cdb44:
    // 0x2cdb44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cdb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb48: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2cdb48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cdb50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cdb54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cdb58: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CDB58u;
    SET_GPR_U32(ctx, 31, 0x2CDB60u);
    ctx->pc = 0x2CDB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDB58u;
    // 0x2cdb5c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CDB58u, 0x2CDB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDB60u;
label_2cdb60:
    // 0x2cdb60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2cdb60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cdb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb6c: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CDB6Cu;
    SET_GPR_U32(ctx, 31, 0x2CDB74u);
    ctx->pc = 0x2CDB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDB6Cu;
    // 0x2cdb70: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CDB6Cu, 0x2CDB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDB74u;
label_2cdb74:
    // 0x2cdb74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cdb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cdb78: 0x5443001e  bnel        $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CDB78u;
    {
        const bool branch_taken_0x2cdb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cdb78) {
            ctx->pc = 0x2CDB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CDB78u;
            // 0x2cdb7c: 0x8e254338  lw          $a1, 0x4338($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CDBF4u;
            goto label_2cdbf4;
        }
    }
    ctx->pc = 0x2CDB80u;
    // 0x2cdb80: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2cdb80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdb84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cdb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdb8c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDB8Cu;
    SET_GPR_U32(ctx, 31, 0x2CDB94u);
    ctx->pc = 0x2CDB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDB8Cu;
    // 0x2cdb90: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDB8Cu, 0x2CDB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDB94u;
label_2cdb94:
    // 0x2cdb94: 0x8e254358  lw          $a1, 0x4358($s1)
    ctx->pc = 0x2cdb94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cdb98: 0x26430032  addiu       $v1, $s2, 0x32
    ctx->pc = 0x2cdb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 50));
    // 0x2cdb9c: 0x8e24434c  lw          $a0, 0x434C($s1)
    ctx->pc = 0x2cdb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2cdba0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2cdba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cdba4: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CDBA4u;
    {
        const bool branch_taken_0x2cdba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CDBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDBA4u;
        // 0x2cdba8: 0x659021  addu        $s2, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdba4) {
            ctx->pc = 0x2CDBCCu;
            goto label_2cdbcc;
        }
    }
    ctx->pc = 0x2CDBACu;
    // 0x2cdbac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbb0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cdbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cdbb4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cdbb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbb8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2cdbb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbbc: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CDBBCu;
    SET_GPR_U32(ctx, 31, 0x2CDBC4u);
    ctx->pc = 0x2CDBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDBBCu;
    // 0x2cdbc0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CDBBCu, 0x2CDBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDBC4u;
label_2cdbc4:
    // 0x2cdbc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CDBC4u;
    {
        const bool branch_taken_0x2cdbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdbc4) {
            ctx->pc = 0x2CDBE4u;
            goto label_2cdbe4;
        }
    }
    ctx->pc = 0x2CDBCCu;
label_2cdbcc:
    // 0x2cdbcc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbd0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2cdbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cdbd4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cdbd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbd8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2cdbd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbdc: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CDBDCu;
    SET_GPR_U32(ctx, 31, 0x2CDBE4u);
    ctx->pc = 0x2CDBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDBDCu;
    // 0x2cdbe0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CDBDCu, 0x2CDBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDBE4u;
label_2cdbe4:
    // 0x2cdbe4: 0xc0b2a9c  jal         func_2CAA70
    ctx->pc = 0x2CDBE4u;
    SET_GPR_U32(ctx, 31, 0x2CDBECu);
    ctx->pc = 0x2CDBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDBE4u;
    // 0x2cdbe8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAA70u, 0x2CDBE4u, 0x2CDBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDBECu;
label_2cdbec:
    // 0x2cdbec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2CDBECu;
    {
        const bool branch_taken_0x2cdbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDBECu;
        // 0x2cdbf0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdbec) {
            ctx->pc = 0x2CDC10u;
            goto label_2cdc10;
        }
    }
    ctx->pc = 0x2CDBF4u;
label_2cdbf4:
    // 0x2cdbf4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbf8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cdbf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdbfc: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CDBFCu;
    SET_GPR_U32(ctx, 31, 0x2CDC04u);
    ctx->pc = 0x2CDC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDBFCu;
    // 0x2cdc00: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CDBFCu, 0x2CDC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDC04u;
label_2cdc04:
    // 0x2cdc04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cdc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cdc08: 0xae22434c  sw          $v0, 0x434C($s1)
    ctx->pc = 0x2cdc08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17228), GPR_U32(ctx, 2));
    // 0x2cdc0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cdc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cdc10:
    // 0x2cdc10: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cdc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cdc14: 0x8c43434c  lw          $v1, 0x434C($v0)
    ctx->pc = 0x2cdc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17228)));
    // 0x2cdc18: 0x2463fff5  addiu       $v1, $v1, -0xB
    ctx->pc = 0x2cdc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967285));
    // 0x2cdc1c: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x2cdc1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cdc20: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CDC20u;
    {
        const bool branch_taken_0x2cdc20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDC20u;
        // 0x2cdc24: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdc20) {
            ctx->pc = 0x2CDC6Cu;
            goto label_2cdc6c;
        }
    }
    ctx->pc = 0x2CDC28u;
    // 0x2cdc28: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cdc28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cdc2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdc30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2cdc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdc34: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDC34u;
    SET_GPR_U32(ctx, 31, 0x2CDC3Cu);
    ctx->pc = 0x2CDC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDC34u;
    // 0x2cdc38: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDC34u, 0x2CDC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDC3Cu;
label_2cdc3c:
    // 0x2cdc3c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2cdc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2cdc40: 0x13c20005  beq         $fp, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CDC40u;
    {
        const bool branch_taken_0x2cdc40 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CDC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDC40u;
        // 0x2cdc44: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdc40) {
            ctx->pc = 0x2CDC58u;
            goto label_2cdc58;
        }
    }
    ctx->pc = 0x2CDC48u;
    // 0x2cdc48: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2cdc48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdc4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cdc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdc50: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CDC50u;
    SET_GPR_U32(ctx, 31, 0x2CDC58u);
    ctx->pc = 0x2CDC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDC50u;
    // 0x2cdc54: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CDC50u, 0x2CDC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDC58u;
label_2cdc58:
    // 0x2cdc58: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2cdc58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2cdc5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cdc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdc60: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CDC60u;
    SET_GPR_U32(ctx, 31, 0x2CDC68u);
    ctx->pc = 0x2CDC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDC60u;
    // 0x2cdc64: 0x2484df50  addiu       $a0, $a0, -0x20B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CDC60u, 0x2CDC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDC68u;
label_2cdc68:
    // 0x2cdc68: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cdc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cdc6c:
    // 0x2cdc6c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2cdc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2cdc70:
    // 0x2cdc70: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2cdc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2cdc74: 0x8c43434c  lw          $v1, 0x434C($v0)
    ctx->pc = 0x2cdc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17228)));
    // 0x2cdc78: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CDC78u;
    {
        const bool branch_taken_0x2cdc78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2CDC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDC78u;
        // 0x2cdc7c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdc78) {
            ctx->pc = 0x2CDC9Cu;
            goto label_2cdc9c;
        }
    }
    ctx->pc = 0x2CDC80u;
    // 0x2cdc80: 0x8c424340  lw          $v0, 0x4340($v0)
    ctx->pc = 0x2cdc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17216)));
    // 0x2cdc84: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x2cdc84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2cdc88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CDC88u;
    {
        const bool branch_taken_0x2cdc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDC88u;
        // 0x2cdc8c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdc88) {
            ctx->pc = 0x2CDCA0u;
            goto label_2cdca0;
        }
    }
    ctx->pc = 0x2CDC90u;
    // 0x2cdc90: 0xc0b3e12  jal         func_2CF848
    ctx->pc = 0x2CDC90u;
    SET_GPR_U32(ctx, 31, 0x2CDC98u);
    ctx->pc = 0x2CDC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDC90u;
    // 0x2cdc94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF848u, 0x2CDC90u, 0x2CDC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDC98u;
label_2cdc98:
    // 0x2cdc98: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2cdc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2cdc9c:
    // 0x2cdc9c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2cdc9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2cdca0:
    // 0x2cdca0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2cdca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2cdca4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2cdca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cdca8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2cdca8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cdcac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2cdcacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cdcb0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2cdcb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cdcb4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2cdcb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cdcb8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2cdcb8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdcbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2cdcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDCC0u;
        // 0x2cdcc4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDCC8u;
}
