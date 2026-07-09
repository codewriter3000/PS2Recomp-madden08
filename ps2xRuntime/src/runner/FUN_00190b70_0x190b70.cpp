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

// Function: FUN_00190b70
// Address: 0x190b70 - 0x190cb0
void FUN_00190b70_0x190b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190b70_0x190b70");
#endif

    switch (ctx->pc) {
        case 0x190bc4u: goto label_190bc4;
        case 0x190bd8u: goto label_190bd8;
        case 0x190becu: goto label_190bec;
        case 0x190bf8u: goto label_190bf8;
        case 0x190c0cu: goto label_190c0c;
        case 0x190c1cu: goto label_190c1c;
        case 0x190c34u: goto label_190c34;
        case 0x190c58u: goto label_190c58;
        case 0x190c74u: goto label_190c74;
        case 0x190c80u: goto label_190c80;
        default: break;
    }

    ctx->pc = 0x190b70u;

    // 0x190b70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x190b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x190b74: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x190b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x190b78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x190b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x190b7c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x190b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x190b80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x190b80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x190b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x190b88: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x190b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x190b8c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x190b8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x190b90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x190b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x190b94: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x190b94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x190b98: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x190b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x190b9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x190b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ba0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x190ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x190ba4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x190ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ba8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x190ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x190bac: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x190bacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x190bb0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x190bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x190bb4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x190bb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x190bb8: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x190bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x190bbc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x190BBCu;
    SET_GPR_U32(ctx, 31, 0x190BC4u);
    ctx->pc = 0x190BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BBCu;
    // 0x190bc0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x190BBCu, 0x190BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190BC4u;
label_190bc4:
    // 0x190bc4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x190BC4u;
    {
        const bool branch_taken_0x190bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190bc4) {
            ctx->pc = 0x190BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190BC4u;
            // 0x190bc8: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190BFCu;
            goto label_190bfc;
        }
    }
    ctx->pc = 0x190BCCu;
    // 0x190bcc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x190bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x190bd0: 0xc19ea28  jal         func_67A8A0
    ctx->pc = 0x190BD0u;
    SET_GPR_U32(ctx, 31, 0x190BD8u);
    ctx->pc = 0x190BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BD0u;
    // 0x190bd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8A0u, 0x190BD0u, 0x190BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190BD8u;
label_190bd8:
    // 0x190bd8: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x190bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190bdc: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x190bdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x190be0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x190be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190be4: 0xc06432c  jal         func_190CB0
    ctx->pc = 0x190BE4u;
    SET_GPR_U32(ctx, 31, 0x190BECu);
    ctx->pc = 0x190BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BE4u;
    // 0x190be8: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CB0u, 0x190BE4u, 0x190BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190BECu;
label_190bec:
    // 0x190bec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x190becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x190bf0: 0xc19ea28  jal         func_67A8A0
    ctx->pc = 0x190BF0u;
    SET_GPR_U32(ctx, 31, 0x190BF8u);
    ctx->pc = 0x190BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BF0u;
    // 0x190bf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8A0u, 0x190BF0u, 0x190BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190BF8u;
label_190bf8:
    // 0x190bf8: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x190bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_190bfc:
    // 0x190bfc: 0x1090001e  beq         $a0, $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x190BFCu;
    {
        const bool branch_taken_0x190bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x190bfc) {
            ctx->pc = 0x190C78u;
            goto label_190c78;
        }
    }
    ctx->pc = 0x190C04u;
    // 0x190c04: 0xc075cf0  jal         func_1D73C0
    ctx->pc = 0x190C04u;
    SET_GPR_U32(ctx, 31, 0x190C0Cu);
    ctx->pc = 0x1D73C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D73C0u, 0x190C04u, 0x190C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C0Cu;
label_190c0c:
    // 0x190c0c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190C0Cu;
    {
        const bool branch_taken_0x190c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C0Cu;
        // 0x190c10: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190c0c) {
            ctx->pc = 0x190C20u;
            goto label_190c20;
        }
    }
    ctx->pc = 0x190C14u;
    // 0x190c14: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x190C14u;
    SET_GPR_U32(ctx, 31, 0x190C1Cu);
    ctx->pc = 0x190C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C14u;
    // 0x190c18: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x190C14u, 0x190C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C1Cu;
label_190c1c:
    // 0x190c1c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_190c20:
    // 0x190c20: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x190c20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190c24: 0x24a54800  addiu       $a1, $a1, 0x4800
    ctx->pc = 0x190c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18432));
    // 0x190c28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190C2Cu;
    SET_GPR_U32(ctx, 31, 0x190C34u);
    ctx->pc = 0x190C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C2Cu;
    // 0x190c30: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190C2Cu, 0x190C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C34u;
label_190c34:
    // 0x190c34: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x190C34u;
    {
        const bool branch_taken_0x190c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C34u;
        // 0x190c38: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190c34) {
            ctx->pc = 0x190C78u;
            goto label_190c78;
        }
    }
    ctx->pc = 0x190C3Cu;
    // 0x190c3c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x190c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x190c40: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x190c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x190c44: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x190c44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x190c48: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x190c48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x190c4c: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x190c4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x190c50: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x190C50u;
    SET_GPR_U32(ctx, 31, 0x190C58u);
    ctx->pc = 0x190C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C50u;
    // 0x190c54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x190C50u, 0x190C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C58u;
label_190c58:
    // 0x190c58: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x190c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x190c5c: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x190c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x190c60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x190c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190c64: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x190c64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x190c68: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x190c68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x190c6c: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x190C6Cu;
    SET_GPR_U32(ctx, 31, 0x190C74u);
    ctx->pc = 0x190C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C6Cu;
    // 0x190c70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x190C6Cu, 0x190C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C74u;
label_190c74:
    // 0x190c74: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x190c74u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_190c78:
    // 0x190c78: 0xc076172  jal         func_1D85C8
    ctx->pc = 0x190C78u;
    SET_GPR_U32(ctx, 31, 0x190C80u);
    ctx->pc = 0x1D85C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D85C8u, 0x190C78u, 0x190C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C80u;
label_190c80:
    // 0x190c80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x190c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190c84: 0x16230002  bne         $s1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x190C84u;
    {
        const bool branch_taken_0x190c84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x190C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C84u;
        // 0x190c88: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190c84) {
            ctx->pc = 0x190C90u;
            goto label_190c90;
        }
    }
    ctx->pc = 0x190C8Cu;
    // 0x190c8c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x190c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_190c90:
    // 0x190c90: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x190c90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x190c94: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x190c94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x190c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x190c9c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x190c9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x190ca0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x190ca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190ca4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x190ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x190CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CA8u;
        // 0x190cac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190CB0u;
}
