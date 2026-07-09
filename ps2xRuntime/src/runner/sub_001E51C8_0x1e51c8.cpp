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

// Function: sub_001E51C8
// Address: 0x1e51c8 - 0x1e5518
void sub_001E51C8_0x1e51c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E51C8_0x1e51c8");
#endif

    switch (ctx->pc) {
        case 0x1e5204u: goto label_1e5204;
        case 0x1e5228u: goto label_1e5228;
        case 0x1e5280u: goto label_1e5280;
        case 0x1e52a0u: goto label_1e52a0;
        case 0x1e52d0u: goto label_1e52d0;
        case 0x1e5308u: goto label_1e5308;
        case 0x1e5334u: goto label_1e5334;
        case 0x1e537cu: goto label_1e537c;
        case 0x1e53a0u: goto label_1e53a0;
        case 0x1e53d8u: goto label_1e53d8;
        case 0x1e53f8u: goto label_1e53f8;
        case 0x1e5418u: goto label_1e5418;
        case 0x1e5448u: goto label_1e5448;
        case 0x1e547cu: goto label_1e547c;
        case 0x1e54ccu: goto label_1e54cc;
        case 0x1e54e4u: goto label_1e54e4;
        default: break;
    }

    ctx->pc = 0x1e51c8u;

    // 0x1e51c8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1e51c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1e51cc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e51ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e51d0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1e51d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1e51d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e51d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e51d8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1e51d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1e51dc: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1e51dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1e51e0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1e51e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1e51e4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1e51e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1e51e8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1e51e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1e51ec: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1e51ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1e51f0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1e51f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1e51f4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e51f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e51f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e51f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e51fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E51FCu;
    SET_GPR_U32(ctx, 31, 0x1E5204u);
    ctx->pc = 0x1E5200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E51FCu;
    // 0x1e5200: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E51FCu, 0x1E5204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5204u;
label_1e5204:
    // 0x1e5204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5208: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E5208u;
    {
        const bool branch_taken_0x1e5208 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5208u;
        // 0x1e520c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5208) {
            ctx->pc = 0x1E522Cu;
            goto label_1e522c;
        }
    }
    ctx->pc = 0x1E5210u;
    // 0x1e5210: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e5210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e5214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5218: 0x24a5acd0  addiu       $a1, $a1, -0x5330
    ctx->pc = 0x1e5218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946000));
    // 0x1e521c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1e521cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e5220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E5220u;
    SET_GPR_U32(ctx, 31, 0x1E5228u);
    ctx->pc = 0x1E5224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5220u;
    // 0x1e5224: 0x27a70021  addiu       $a3, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5220u, 0x1E5228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5228u;
label_1e5228:
    // 0x1e5228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e522c:
    // 0x1e522c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e522cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1e5230: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e5230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e5234: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e5234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e5238: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1e5238u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e523c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1e523cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1e5240: 0x16000091  bnez        $s0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1E5240u;
    {
        const bool branch_taken_0x1e5240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5240u;
        // 0x1e5244: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5240) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E5248u;
    // 0x1e5248: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1e5248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e524c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e524cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e5250: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e5250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e5254: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e5254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e5258: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e5258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e525c: 0x24a5ad08  addiu       $a1, $a1, -0x52F8
    ctx->pc = 0x1e525cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946056));
    // 0x1e5260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5264: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e5264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e5268: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e5268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e526c: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1e526cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1e5270: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1e5270u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e5274: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e5274u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5278: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E5278u;
    SET_GPR_U32(ctx, 31, 0x1E5280u);
    ctx->pc = 0x1E527Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5278u;
    // 0x1e527c: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5278u, 0x1E5280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5280u;
label_1e5280:
    // 0x1e5280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5284: 0x16000080  bnez        $s0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1E5284u;
    {
        const bool branch_taken_0x1e5284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5284u;
        // 0x1e5288: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5284) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E528Cu;
    // 0x1e528c: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1e528cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1e5290: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1e5290u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1e5294: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1e5294u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1e5298: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1e5298u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1e529c: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1e529cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
label_1e52a0:
    // 0x1e52a0: 0x27a30044  addiu       $v1, $sp, 0x44
    ctx->pc = 0x1e52a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1e52a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e52a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e52a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e52a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e52ac: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e52acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e52b0: 0x26c5adb8  addiu       $a1, $s6, -0x5248
    ctx->pc = 0x1e52b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946232));
    // 0x1e52b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e52b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e52b8: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x1e52b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1e52bc: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1e52bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e52c0: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x1e52c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1e52c4: 0x27aa0038  addiu       $t2, $sp, 0x38
    ctx->pc = 0x1e52c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1e52c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E52C8u;
    SET_GPR_U32(ctx, 31, 0x1E52D0u);
    ctx->pc = 0x1E52CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E52C8u;
    // 0x1e52cc: 0x27ab003c  addiu       $t3, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E52C8u, 0x1E52D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E52D0u;
label_1e52d0:
    // 0x1e52d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e52d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e52d4: 0x1600006c  bnez        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1E52D4u;
    {
        const bool branch_taken_0x1e52d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E52D4u;
        // 0x1e52d8: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e52d4) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E52DCu;
    // 0x1e52dc: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1e52dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1e52e0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1e52e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1e52e4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1e52e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e52e8: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1E52E8u;
    {
        const bool branch_taken_0x1e52e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E52E8u;
        // 0x1e52ec: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e52e8) {
            ctx->pc = 0x1E5480u;
            goto label_1e5480;
        }
    }
    ctx->pc = 0x1E52F0u;
    // 0x1e52f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e52f4: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x1e52f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x1e52f8: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1E52F8u;
    {
        const bool branch_taken_0x1e52f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E52FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E52F8u;
        // 0x1e52fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e52f8) {
            ctx->pc = 0x1E5480u;
            goto label_1e5480;
        }
    }
    ctx->pc = 0x1E5300u;
    // 0x1e5300: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1E5300u;
    SET_GPR_U32(ctx, 31, 0x1E5308u);
    ctx->pc = 0x1E5304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5300u;
    // 0x1e5304: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1E5300u, 0x1E5308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5308u;
label_1e5308:
    // 0x1e5308: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x1e5308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x1e530c: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1E530Cu;
    {
        const bool branch_taken_0x1e530c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E530Cu;
        // 0x1e5310: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e530c) {
            ctx->pc = 0x1E5480u;
            goto label_1e5480;
        }
    }
    ctx->pc = 0x1E5314u;
    // 0x1e5314: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x1e5314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e5318: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1e5318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e531c: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x1e531cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e5320: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e5320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5324: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x1e5324u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1e5328: 0x27aa004c  addiu       $t2, $sp, 0x4C
    ctx->pc = 0x1e5328u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1e532c: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x1E532Cu;
    SET_GPR_U32(ctx, 31, 0x1E5334u);
    ctx->pc = 0x1E5330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E532Cu;
    // 0x1e5330: 0x27ab0050  addiu       $t3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x1E532Cu, 0x1E5334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5334u;
label_1e5334:
    // 0x1e5334: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1e5334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5338: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x1e5338u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x1e533c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e533cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5340: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E5340u;
    {
        const bool branch_taken_0x1e5340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5340u;
        // 0x1e5344: 0xa3b20022  sb          $s2, 0x22($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5340) {
            ctx->pc = 0x1E5380u;
            goto label_1e5380;
        }
    }
    ctx->pc = 0x1E5348u;
    // 0x1e5348: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1E5348u;
    {
        const bool branch_taken_0x1e5348 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5348u;
        // 0x1e534c: 0x27a20022  addiu       $v0, $sp, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5348) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E5350u;
    // 0x1e5350: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1e5350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e5354: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1e5354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e5358: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x1e5358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1e535c: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1e535cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e5360: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x1e5360u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1e5364: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x1e5364u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e5368: 0x8faa004c  lw          $t2, 0x4C($sp)
    ctx->pc = 0x1e5368u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1e536c: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x1e536cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e5370: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e5370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e5374: 0xc07942a  jal         func_1E50A8
    ctx->pc = 0x1E5374u;
    SET_GPR_U32(ctx, 31, 0x1E537Cu);
    ctx->pc = 0x1E5378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5374u;
    // 0x1e5378: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A8u, 0x1E5374u, 0x1E537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E537Cu;
label_1e537c:
    // 0x1e537c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e537cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5380:
    // 0x1e5380: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1E5380u;
    {
        const bool branch_taken_0x1e5380 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5380u;
        // 0x1e5384: 0x93b10022  lbu         $s1, 0x22($sp) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5380) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E5388u;
    // 0x1e5388: 0x1632003d  bne         $s1, $s2, . + 4 + (0x3D << 2)
    ctx->pc = 0x1E5388u;
    {
        const bool branch_taken_0x1e5388 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1E538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5388u;
        // 0x1e538c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5388) {
            ctx->pc = 0x1E5480u;
            goto label_1e5480;
        }
    }
    ctx->pc = 0x1E5390u;
    // 0x1e5390: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x1e5390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e5394: 0x26e5ae40  addiu       $a1, $s7, -0x51C0
    ctx->pc = 0x1e5394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294946368));
    // 0x1e5398: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E5398u;
    SET_GPR_U32(ctx, 31, 0x1E53A0u);
    ctx->pc = 0x1E539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5398u;
    // 0x1e539c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5398u, 0x1E53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E53A0u;
label_1e53a0:
    // 0x1e53a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e53a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e53a4: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1E53A4u;
    {
        const bool branch_taken_0x1e53a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E53A4u;
        // 0x1e53a8: 0x97a20024  lhu         $v0, 0x24($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e53a4) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E53ACu;
    // 0x1e53ac: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1e53acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e53b0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E53B0u;
    {
        const bool branch_taken_0x1e53b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E53B0u;
        // 0x1e53b4: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e53b0) {
            ctx->pc = 0x1E5480u;
            goto label_1e5480;
        }
    }
    ctx->pc = 0x1E53B8u;
    // 0x1e53b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e53b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e53bc: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x1e53bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e53c0: 0x26a5ae78  addiu       $a1, $s5, -0x5188
    ctx->pc = 0x1e53c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946424));
    // 0x1e53c4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1e53c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e53c8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e53c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e53cc: 0x240a001f  addiu       $t2, $zero, 0x1F
    ctx->pc = 0x1e53ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1e53d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E53D0u;
    SET_GPR_U32(ctx, 31, 0x1E53D8u);
    ctx->pc = 0x1E53D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E53D0u;
    // 0x1e53d4: 0x240b001f  addiu       $t3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E53D0u, 0x1E53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E53D8u;
label_1e53d8:
    // 0x1e53d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e53d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e53dc: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E53DCu;
    {
        const bool branch_taken_0x1e53dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E53DCu;
        // 0x1e53e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e53dc) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E53E4u;
    // 0x1e53e4: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1e53e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e53e8: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1e53e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e53ec: 0x2685aee8  addiu       $a1, $s4, -0x5118
    ctx->pc = 0x1e53ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946536));
    // 0x1e53f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E53F0u;
    SET_GPR_U32(ctx, 31, 0x1E53F8u);
    ctx->pc = 0x1E53F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E53F0u;
    // 0x1e53f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E53F0u, 0x1E53F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E53F8u;
label_1e53f8:
    // 0x1e53f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e53f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e53fc: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E53FCu;
    {
        const bool branch_taken_0x1e53fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E53FCu;
        // 0x1e5400: 0x8fa80030  lw          $t0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e53fc) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E5404u;
    // 0x1e5404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5408: 0x2665af28  addiu       $a1, $s3, -0x50D8
    ctx->pc = 0x1e5408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946600));
    // 0x1e540c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e540cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E5410u;
    SET_GPR_U32(ctx, 31, 0x1E5418u);
    ctx->pc = 0x1E5414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5410u;
    // 0x1e5414: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5410u, 0x1E5418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5418u;
label_1e5418:
    // 0x1e5418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e541c: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E541Cu;
    {
        const bool branch_taken_0x1e541c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E541Cu;
        // 0x1e5420: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e541c) {
            ctx->pc = 0x1E5488u;
            goto label_1e5488;
        }
    }
    ctx->pc = 0x1E5424u;
    // 0x1e5424: 0x14510016  bne         $v0, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E5424u;
    {
        const bool branch_taken_0x1e5424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5424u;
        // 0x1e5428: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5424) {
            ctx->pc = 0x1E5480u;
            goto label_1e5480;
        }
    }
    ctx->pc = 0x1E542Cu;
    // 0x1e542c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1e542cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1e5430: 0x97a5002c  lhu         $a1, 0x2C($sp)
    ctx->pc = 0x1e5430u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e5434: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1e5434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1e5438: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1e5438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e543c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1e543cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1e5440: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1E5440u;
    SET_GPR_U32(ctx, 31, 0x1E5448u);
    ctx->pc = 0x1E5444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5440u;
    // 0x1e5444: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1E5440u, 0x1E5448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5448u;
label_1e5448:
    // 0x1e5448: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1e5448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1e544c: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x1e544cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x1e5450: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1e5450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1e5454: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e5454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e5458: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1e5458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1e545c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1e545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1e5460: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x1e5460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1e5464: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1e5464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e5468: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x1e5468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x1e546c: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x1e546cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1e5470: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e5470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e5474: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1E5474u;
    SET_GPR_U32(ctx, 31, 0x1E547Cu);
    ctx->pc = 0x1E5478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5474u;
    // 0x1e5478: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1E5474u, 0x1E547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E547Cu;
label_1e547c:
    // 0x1e547c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e547cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5480:
    // 0x1e5480: 0x1200ff87  beqz        $s0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x1E5480u;
    {
        const bool branch_taken_0x1e5480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5480u;
        // 0x1e5484: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5480) {
            ctx->pc = 0x1E52A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e52a0;
        }
    }
    ctx->pc = 0x1E5488u;
label_1e5488:
    // 0x1e5488: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E5488u;
    {
        const bool branch_taken_0x1e5488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5488u;
        // 0x1e548c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5488) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E5490u;
    // 0x1e5490: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e5490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e5494: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5494u;
    {
        const bool branch_taken_0x1e5494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5494u;
        // 0x1e5498: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5494) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E549Cu;
    // 0x1e549c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E549Cu;
    {
        const bool branch_taken_0x1e549c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E54A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E549Cu;
        // 0x1e54a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e549c) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E54A4u;
    // 0x1e54a4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E54A4u;
    {
        const bool branch_taken_0x1e54a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54A4u;
        // 0x1e54a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54a4) {
            ctx->pc = 0x1E54B4u;
            goto label_1e54b4;
        }
    }
    ctx->pc = 0x1E54ACu;
label_1e54ac:
    // 0x1e54ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e54acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e54b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e54b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e54b4:
    // 0x1e54b4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E54B4u;
    {
        const bool branch_taken_0x1e54b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54B4u;
        // 0x1e54b8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54b4) {
            ctx->pc = 0x1E54D4u;
            goto label_1e54d4;
        }
    }
    ctx->pc = 0x1E54BCu;
    // 0x1e54bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E54BCu;
    {
        const bool branch_taken_0x1e54bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E54C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54BCu;
        // 0x1e54c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54bc) {
            ctx->pc = 0x1E54E4u;
            goto label_1e54e4;
        }
    }
    ctx->pc = 0x1E54C4u;
    // 0x1e54c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E54C4u;
    SET_GPR_U32(ctx, 31, 0x1E54CCu);
    ctx->pc = 0x1E54C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E54C4u;
    // 0x1e54c8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E54C4u, 0x1E54CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E54CCu;
label_1e54cc:
    // 0x1e54cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E54CCu;
    {
        const bool branch_taken_0x1e54cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E54D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54CCu;
        // 0x1e54d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54cc) {
            ctx->pc = 0x1E54E4u;
            goto label_1e54e4;
        }
    }
    ctx->pc = 0x1E54D4u;
label_1e54d4:
    // 0x1e54d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E54D4u;
    {
        const bool branch_taken_0x1e54d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E54D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54D4u;
        // 0x1e54d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54d4) {
            ctx->pc = 0x1E54E8u;
            goto label_1e54e8;
        }
    }
    ctx->pc = 0x1E54DCu;
    // 0x1e54dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E54DCu;
    SET_GPR_U32(ctx, 31, 0x1E54E4u);
    ctx->pc = 0x1E54E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E54DCu;
    // 0x1e54e0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E54DCu, 0x1E54E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E54E4u;
label_1e54e4:
    // 0x1e54e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e54e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e54e8:
    // 0x1e54e8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1e54e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e54ec: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1e54ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1e54f0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1e54f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e54f4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1e54f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e54f8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1e54f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e54fc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1e54fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e5500: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1e5500u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e5504: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e5504u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e5508: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e5508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e550c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E550Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E550Cu;
        // 0x1e5510: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E550Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5514u;
    // 0x1e5514: 0x0  nop
    ctx->pc = 0x1e5514u;
    // NOP
}
