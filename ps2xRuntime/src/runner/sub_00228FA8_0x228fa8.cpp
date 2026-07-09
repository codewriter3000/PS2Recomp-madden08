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

// Function: sub_00228FA8
// Address: 0x228fa8 - 0x229068
void sub_00228FA8_0x228fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228FA8_0x228fa8");
#endif

    switch (ctx->pc) {
        case 0x228fd8u: goto label_228fd8;
        case 0x228ff0u: goto label_228ff0;
        case 0x229008u: goto label_229008;
        case 0x229018u: goto label_229018;
        case 0x229038u: goto label_229038;
        case 0x229058u: goto label_229058;
        default: break;
    }

    ctx->pc = 0x228fa8u;

    // 0x228fa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x228fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x228fac: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x228facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x228fb0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x228fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x228fb4: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x228fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x228fb8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x228fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x228fbc: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x228fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x228fc0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x228fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x228fc4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x228fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x228fc8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x228fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x228fcc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x228fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x228fd0: 0xc06a992  jal         func_1AA648
    ctx->pc = 0x228FD0u;
    SET_GPR_U32(ctx, 31, 0x228FD8u);
    ctx->pc = 0x1AA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA648u, 0x228FD0u, 0x228FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228FD8u;
label_228fd8:
    // 0x228fd8: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x228FD8u;
    {
        const bool branch_taken_0x228fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228FD8u;
        // 0x228fdc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228fd8) {
            ctx->pc = 0x22905Cu;
            goto label_22905c;
        }
    }
    ctx->pc = 0x228FE0u;
    // 0x228fe0: 0x3c054444  lui         $a1, 0x4444
    ctx->pc = 0x228fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17476 << 16));
    // 0x228fe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228fe8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x228FE8u;
    SET_GPR_U32(ctx, 31, 0x228FF0u);
    ctx->pc = 0x228FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228FE8u;
    // 0x228fec: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x228FE8u, 0x228FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228FF0u;
label_228ff0:
    // 0x228ff0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x228FF0u;
    {
        const bool branch_taken_0x228ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228FF0u;
        // 0x228ff4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ff0) {
            ctx->pc = 0x22905Cu;
            goto label_22905c;
        }
    }
    ctx->pc = 0x228FF8u;
    // 0x228ff8: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x228ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x228ffc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x228ffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x229000: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x229000u;
    SET_GPR_U32(ctx, 31, 0x229008u);
    ctx->pc = 0x229004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229000u;
    // 0x229004: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x229000u, 0x229008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229008u;
label_229008:
    // 0x229008: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x229008u;
    {
        const bool branch_taken_0x229008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229008u;
        // 0x22900c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229008) {
            ctx->pc = 0x22905Cu;
            goto label_22905c;
        }
    }
    ctx->pc = 0x229010u;
    // 0x229010: 0xc08a32a  jal         func_228CA8
    ctx->pc = 0x229010u;
    SET_GPR_U32(ctx, 31, 0x229018u);
    ctx->pc = 0x229014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229010u;
    // 0x229014: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228CA8u, 0x229010u, 0x229018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229018u;
label_229018:
    // 0x229018: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x229018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22901c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22901Cu;
    {
        const bool branch_taken_0x22901c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22901Cu;
        // 0x229020: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22901c) {
            ctx->pc = 0x229028u;
            goto label_229028;
        }
    }
    ctx->pc = 0x229024u;
    // 0x229024: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x229024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_229028:
    // 0x229028: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x229028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22902c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22902cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229030: 0xc08a25a  jal         func_228968
    ctx->pc = 0x229030u;
    SET_GPR_U32(ctx, 31, 0x229038u);
    ctx->pc = 0x229034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229030u;
    // 0x229034: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228968u, 0x229030u, 0x229038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229038u;
label_229038:
    // 0x229038: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x229038u;
    {
        const bool branch_taken_0x229038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229038u;
        // 0x22903c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229038) {
            ctx->pc = 0x22905Cu;
            goto label_22905c;
        }
    }
    ctx->pc = 0x229040u;
    // 0x229040: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x229040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229044: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x229044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x229048: 0x24a55de8  addiu       $a1, $a1, 0x5DE8
    ctx->pc = 0x229048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24040));
    // 0x22904c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22904cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229050u;
    SET_GPR_U32(ctx, 31, 0x229058u);
    ctx->pc = 0x229054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229050u;
    // 0x229054: 0x240603f7  addiu       $a2, $zero, 0x3F7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229050u, 0x229058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229058u;
label_229058:
    // 0x229058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x229058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22905c:
    // 0x22905c: 0x3e00008  jr          $ra
    ctx->pc = 0x22905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22905Cu;
        // 0x229060: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22905Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229064u;
    // 0x229064: 0x0  nop
    ctx->pc = 0x229064u;
    // NOP
}
