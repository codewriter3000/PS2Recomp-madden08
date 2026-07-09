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

// Function: FUN_007fa368
// Address: 0x7fa368 - 0x7fa4b8
void FUN_007fa368_0x7fa368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fa368_0x7fa368");
#endif

    switch (ctx->pc) {
        case 0x7fa3b0u: goto label_7fa3b0;
        case 0x7fa3c8u: goto label_7fa3c8;
        case 0x7fa3f0u: goto label_7fa3f0;
        case 0x7fa438u: goto label_7fa438;
        case 0x7fa448u: goto label_7fa448;
        case 0x7fa484u: goto label_7fa484;
        default: break;
    }

    ctx->pc = 0x7fa368u;

    // 0x7fa368: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7fa368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7fa36c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7fa36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7fa370: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7fa370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7fa374: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7fa374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa378: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7fa378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7fa37c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7fa37cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa380: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7fa380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7fa384: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x7fa384u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa388: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7fa388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7fa38c: 0x313700ff  andi        $s7, $t1, 0xFF
    ctx->pc = 0x7fa38cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x7fa390: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7fa390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7fa394: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7fa394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa398: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7fa398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7fa39c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7fa39cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7fa3a0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7fa3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7fa3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa3a8: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA3A8u;
    SET_GPR_U32(ctx, 31, 0x7FA3B0u);
    ctx->pc = 0x7FA3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA3A8u;
    // 0x7fa3ac: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA3A8u, 0x7FA3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA3B0u;
label_7fa3b0:
    // 0x7fa3b0: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FA3B0u;
    {
        const bool branch_taken_0x7fa3b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA3B0u;
        // 0x7fa3b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa3b0) {
            ctx->pc = 0x7FA3C0u;
            goto label_7fa3c0;
        }
    }
    ctx->pc = 0x7FA3B8u;
    // 0x7fa3b8: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FA3B8u;
    {
        const bool branch_taken_0x7fa3b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa3b8) {
            ctx->pc = 0x7FA3D0u;
            goto label_7fa3d0;
        }
    }
    ctx->pc = 0x7FA3C0u;
label_7fa3c0:
    // 0x7fa3c0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x7FA3C0u;
    {
        const bool branch_taken_0x7fa3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA3C0u;
        // 0x7fa3c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa3c0) {
            ctx->pc = 0x7FA48Cu;
            goto label_7fa48c;
        }
    }
    ctx->pc = 0x7FA3C8u;
label_7fa3c8:
    // 0x7fa3c8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x7FA3C8u;
    {
        const bool branch_taken_0x7fa3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA3C8u;
        // 0x7fa3cc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa3c8) {
            ctx->pc = 0x7FA48Cu;
            goto label_7fa48c;
        }
    }
    ctx->pc = 0x7FA3D0u;
label_7fa3d0:
    // 0x7fa3d0: 0x14a0002e  bnez        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x7FA3D0u;
    {
        const bool branch_taken_0x7fa3d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA3D0u;
        // 0x7fa3d4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa3d0) {
            ctx->pc = 0x7FA48Cu;
            goto label_7fa48c;
        }
    }
    ctx->pc = 0x7FA3D8u;
    // 0x7fa3d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7fa3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fa3dc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7fa3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7fa3e0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FA3E0u;
    {
        const bool branch_taken_0x7fa3e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA3E0u;
        // 0x7fa3e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa3e0) {
            ctx->pc = 0x7FA404u;
            goto label_7fa404;
        }
    }
    ctx->pc = 0x7FA3E8u;
    // 0x7fa3e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7fa3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fa3ec: 0x0  nop
    ctx->pc = 0x7fa3ecu;
    // NOP
label_7fa3f0:
    // 0x7fa3f0: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FA3F0u;
    {
        const bool branch_taken_0x7fa3f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FA3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA3F0u;
        // 0x7fa3f4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa3f0) {
            ctx->pc = 0x7FA40Cu;
            goto label_7fa40c;
        }
    }
    ctx->pc = 0x7FA3F8u;
    // 0x7fa3f8: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x7fa3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fa3fc: 0x5460fffc  bnel        $v1, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FA3FCu;
    {
        const bool branch_taken_0x7fa3fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa3fc) {
            ctx->pc = 0x7FA400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA3FCu;
            // 0x7fa400: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA3F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa3f0;
        }
    }
    ctx->pc = 0x7FA404u;
label_7fa404:
    // 0x7fa404: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7fa404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa408: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7fa408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7fa40c:
    // 0x7fa40c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x7fa40cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x7fa410: 0x14a0001e  bnez        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x7FA410u;
    {
        const bool branch_taken_0x7fa410 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA410u;
        // 0x7fa414: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa410) {
            ctx->pc = 0x7FA48Cu;
            goto label_7fa48c;
        }
    }
    ctx->pc = 0x7FA418u;
    // 0x7fa418: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fa418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fa41c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x7fa41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7fa420: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fa420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7fa424: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7FA424u;
    {
        const bool branch_taken_0x7fa424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA424u;
        // 0x7fa428: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa424) {
            ctx->pc = 0x7FA470u;
            goto label_7fa470;
        }
    }
    ctx->pc = 0x7FA42Cu;
    // 0x7fa42c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7fa42cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x7fa430: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x7fa430u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7fa434: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x7fa434u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
label_7fa438:
    // 0x7fa438: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x7fa438u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x7fa43c: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x7fa43cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x7fa440: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x7FA440u;
    SET_GPR_U32(ctx, 31, 0x7FA448u);
    ctx->pc = 0x7FA444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA440u;
    // 0x7fa444: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x7FA440u, 0x7FA448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA448u;
label_7fa448:
    // 0x7fa448: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x7fa448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fa44c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7fa44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fa450: 0x1055ffdd  beq         $v0, $s5, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7FA450u;
    {
        const bool branch_taken_0x7fa450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x7FA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA450u;
        // 0x7fa454: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa450) {
            ctx->pc = 0x7FA3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa3c8;
        }
    }
    ctx->pc = 0x7FA458u;
    // 0x7fa458: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x7fa458u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fa45c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x7fa45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x7fa460: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x7fa460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7fa464: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fa464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fa468: 0x1452fff3  bne         $v0, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x7FA468u;
    {
        const bool branch_taken_0x7fa468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x7FA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA468u;
        // 0x7fa46c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa468) {
            ctx->pc = 0x7FA438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa438;
        }
    }
    ctx->pc = 0x7FA470u;
label_7fa470:
    // 0x7fa470: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7fa470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa474: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7fa474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa478: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7fa478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa47c: 0xc2010aa  jal         func_8042A8
    ctx->pc = 0x7FA47Cu;
    SET_GPR_U32(ctx, 31, 0x7FA484u);
    ctx->pc = 0x7FA480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA47Cu;
    // 0x7fa480: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8042A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8042A8u, 0x7FA47Cu, 0x7FA484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA484u;
label_7fa484:
    // 0x7fa484: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7fa484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa488: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7fa488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fa48c:
    // 0x7fa48c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7fa48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7fa490: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7fa490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7fa494: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7fa494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7fa498: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7fa498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fa49c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7fa49cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fa4a0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7fa4a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fa4a4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7fa4a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fa4a8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7fa4a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fa4ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA4B0u;
        // 0x7fa4b4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA4B8u;
}
