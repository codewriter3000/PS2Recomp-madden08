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

// Function: FUN_007e9348
// Address: 0x7e9348 - 0x7e9460
void FUN_007e9348_0x7e9348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9348_0x7e9348");
#endif

    switch (ctx->pc) {
        case 0x7e93a8u: goto label_7e93a8;
        case 0x7e93fcu: goto label_7e93fc;
        case 0x7e941cu: goto label_7e941c;
        default: break;
    }

    ctx->pc = 0x7e9348u;

    // 0x7e9348: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7e9348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7e934c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7e934cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7e9350: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7e9350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7e9354: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e9354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9358: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7e9358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7e935c: 0x30d5ffff  andi        $s5, $a2, 0xFFFF
    ctx->pc = 0x7e935cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e9360: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7e9360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7e9364: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7e9364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7e9368: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7e9368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7e936c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7e936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7e9370: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7e9370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7e9374: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7e9374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7e9378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e937c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7e937cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7e9380: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7e9380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7e9384: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7E9384u;
    {
        const bool branch_taken_0x7e9384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E9388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9384u;
        // 0x7e9388: 0x30b6ffff  andi        $s6, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9384) {
            ctx->pc = 0x7E942Cu;
            goto label_7e942c;
        }
    }
    ctx->pc = 0x7E938Cu;
    // 0x7e938c: 0x265700bc  addiu       $s7, $s2, 0xBC
    ctx->pc = 0x7e938cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 188));
    // 0x7e9390: 0x8e5000bc  lw          $s0, 0xBC($s2)
    ctx->pc = 0x7e9390u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x7e9394: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x7e9394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x7e9398: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x7e9398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7e939c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7E939Cu;
    {
        const bool branch_taken_0x7e939c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E93A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E939Cu;
        // 0x7e93a0: 0x241e0009  addiu       $fp, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e939c) {
            ctx->pc = 0x7E942Cu;
            goto label_7e942c;
        }
    }
    ctx->pc = 0x7E93A4u;
    // 0x7e93a4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7e93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7e93a8:
    // 0x7e93a8: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x7e93a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x7e93ac: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7e93acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e93b0: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x7e93b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x7e93b4: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x7e93b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e93b8: 0x2610ffec  addiu       $s0, $s0, -0x14
    ctx->pc = 0x7e93b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
    // 0x7e93bc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7e93bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e93c0: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x7e93c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x7e93c4: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x7e93c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e93c8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7e93c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7e93cc: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x7e93ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7e93d0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x7e93d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e93d4: 0x14760011  bne         $v1, $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E93D4u;
    {
        const bool branch_taken_0x7e93d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x7E93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E93D4u;
        // 0x7e93d8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e93d4) {
            ctx->pc = 0x7E941Cu;
            goto label_7e941c;
        }
    }
    ctx->pc = 0x7E93DCu;
    // 0x7e93dc: 0x54950010  bnel        $a0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E93DCu;
    {
        const bool branch_taken_0x7e93dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 21));
        if (branch_taken_0x7e93dc) {
            ctx->pc = 0x7E93E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E93DCu;
            // 0x7e93e0: 0x8ee20004  lw          $v0, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9420u;
            goto label_7e9420;
        }
    }
    ctx->pc = 0x7E93E4u;
    // 0x7e93e4: 0x54be000e  bnel        $a1, $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x7E93E4u;
    {
        const bool branch_taken_0x7e93e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 30));
        if (branch_taken_0x7e93e4) {
            ctx->pc = 0x7E93E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E93E4u;
            // 0x7e93e8: 0x8ee20004  lw          $v0, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9420u;
            goto label_7e9420;
        }
    }
    ctx->pc = 0x7E93ECu;
    // 0x7e93ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e93ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e93f0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7e93f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e93f4: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E93F4u;
    SET_GPR_U32(ctx, 31, 0x7E93FCu);
    ctx->pc = 0x7E93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E93F4u;
    // 0x7e93f8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E93F4u, 0x7E93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E93FCu;
label_7e93fc:
    // 0x7e93fc: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x7e93fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7e9400: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e9400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7e9404: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E9404u;
    {
        const bool branch_taken_0x7e9404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9404u;
        // 0x7e9408: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9404) {
            ctx->pc = 0x7E941Cu;
            goto label_7e941c;
        }
    }
    ctx->pc = 0x7E940Cu;
    // 0x7e940c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x7e940cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7e9410: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7e9410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9414: 0xc1fa40a  jal         func_7E9028
    ctx->pc = 0x7E9414u;
    SET_GPR_U32(ctx, 31, 0x7E941Cu);
    ctx->pc = 0x7E9418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9414u;
    // 0x7e9418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9028u, 0x7E9414u, 0x7E941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E941Cu;
label_7e941c:
    // 0x7e941c: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x7e941cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_7e9420:
    // 0x7e9420: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x7e9420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7e9424: 0x5440ffe0  bnel        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x7E9424u;
    {
        const bool branch_taken_0x7e9424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9424) {
            ctx->pc = 0x7E9428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9424u;
            // 0x7e9428: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E93A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e93a8;
        }
    }
    ctx->pc = 0x7E942Cu;
label_7e942c:
    // 0x7e942c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7e942cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e9430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e9430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e9434: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7e9434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e9438: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7e9438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e943c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7e943cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e9440: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7e9440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e9444: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7e9444u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e9448: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7e9448u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e944c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7e944cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9450: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7e9450u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9458: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9458u;
        // 0x7e945c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9460u;
}
