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

// Function: FUN_006daf30
// Address: 0x6daf30 - 0x6db068
void FUN_006daf30_0x6daf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006daf30_0x6daf30");
#endif

    switch (ctx->pc) {
        case 0x6daf58u: goto label_6daf58;
        case 0x6dafa8u: goto label_6dafa8;
        case 0x6db004u: goto label_6db004;
        case 0x6db030u: goto label_6db030;
        default: break;
    }

    ctx->pc = 0x6daf30u;

    // 0x6daf30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6daf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6daf34: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6daf34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daf38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6daf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6daf3c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6daf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6daf40: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x6DAF40u;
    {
        const bool branch_taken_0x6daf40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF40u;
        // 0x6daf44: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daf40) {
            ctx->pc = 0x6DB054u;
            goto label_6db054;
        }
    }
    ctx->pc = 0x6DAF48u;
    // 0x6daf48: 0x4600043  bltz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x6DAF48u;
    {
        const bool branch_taken_0x6daf48 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6DAF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF48u;
        // 0x6daf4c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daf48) {
            ctx->pc = 0x6DB058u;
            goto label_6db058;
        }
    }
    ctx->pc = 0x6DAF50u;
    // 0x6daf50: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DAF50u;
    SET_GPR_U32(ctx, 31, 0x6DAF58u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DAF50u, 0x6DAF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAF58u;
label_6daf58:
    // 0x6daf58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6daf58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daf5c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6daf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6daf60: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6daf60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6daf64: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DAF64u;
    {
        const bool branch_taken_0x6daf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DAF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF64u;
        // 0x6daf68: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daf64) {
            ctx->pc = 0x6DAF94u;
            goto label_6daf94;
        }
    }
    ctx->pc = 0x6DAF6Cu;
    // 0x6daf6c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6daf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6daf70: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DAF70u;
    {
        const bool branch_taken_0x6daf70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF70u;
        // 0x6daf74: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daf70) {
            ctx->pc = 0x6DAF94u;
            goto label_6daf94;
        }
    }
    ctx->pc = 0x6DAF78u;
    // 0x6daf78: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DAF78u;
    {
        const bool branch_taken_0x6daf78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DAF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF78u;
        // 0x6daf7c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daf78) {
            ctx->pc = 0x6DAF94u;
            goto label_6daf94;
        }
    }
    ctx->pc = 0x6DAF80u;
    // 0x6daf80: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DAF80u;
    {
        const bool branch_taken_0x6daf80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF80u;
        // 0x6daf84: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daf80) {
            ctx->pc = 0x6DAF94u;
            goto label_6daf94;
        }
    }
    ctx->pc = 0x6DAF88u;
    // 0x6daf88: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DAF88u;
    {
        const bool branch_taken_0x6daf88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAF88u;
        // 0x6daf8c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6daf88) {
            ctx->pc = 0x6DAFB0u;
            goto label_6dafb0;
        }
    }
    ctx->pc = 0x6DAF90u;
    // 0x6daf90: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6daf90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_6daf94:
    // 0x6daf94: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6daf94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6daf98: 0x24a5b390  addiu       $a1, $a1, -0x4C70
    ctx->pc = 0x6daf98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947728));
    // 0x6daf9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6daf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dafa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DAFA0u;
    SET_GPR_U32(ctx, 31, 0x6DAFA8u);
    ctx->pc = 0x6DAFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAFA0u;
    // 0x6dafa4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DAFA0u, 0x6DAFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAFA8u;
label_6dafa8:
    // 0x6dafa8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6DAFA8u;
    {
        const bool branch_taken_0x6dafa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAFA8u;
        // 0x6dafac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dafa8) {
            ctx->pc = 0x6DB034u;
            goto label_6db034;
        }
    }
    ctx->pc = 0x6DAFB0u;
label_6dafb0:
    // 0x6dafb0: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DAFB0u;
    {
        const bool branch_taken_0x6dafb0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6DAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAFB0u;
        // 0x6dafb4: 0x28830021  slti        $v1, $a0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dafb0) {
            ctx->pc = 0x6DAFD0u;
            goto label_6dafd0;
        }
    }
    ctx->pc = 0x6DAFB8u;
    // 0x6dafb8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x6dafb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6dafbc: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x6dafbcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x6dafc0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DAFC0u;
    {
        const bool branch_taken_0x6dafc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAFC0u;
        // 0x6dafc4: 0x240303ff  addiu       $v1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dafc0) {
            ctx->pc = 0x6DAFDCu;
            goto label_6dafdc;
        }
    }
    ctx->pc = 0x6DAFC8u;
    // 0x6dafc8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6DAFC8u;
    {
        const bool branch_taken_0x6dafc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAFC8u;
        // 0x6dafcc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dafc8) {
            ctx->pc = 0x6DB034u;
            goto label_6db034;
        }
    }
    ctx->pc = 0x6DAFD0u;
label_6dafd0:
    // 0x6dafd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dafd4: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6DAFD4u;
    {
        const bool branch_taken_0x6dafd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DAFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAFD4u;
        // 0x6dafd8: 0x240303ff  addiu       $v1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dafd4) {
            ctx->pc = 0x6DB030u;
            goto label_6db030;
        }
    }
    ctx->pc = 0x6DAFDCu;
label_6dafdc:
    // 0x6dafdc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6dafdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6dafe0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dafe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dafe4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6dafe4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dafe8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6dafe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6dafec: 0x24a5b3c8  addiu       $a1, $a1, -0x4C38
    ctx->pc = 0x6dafecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947784));
    // 0x6daff0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6daff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6daff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6daff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daff8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6daff8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6daffc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DAFFCu;
    SET_GPR_U32(ctx, 31, 0x6DB004u);
    ctx->pc = 0x6DB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAFFCu;
    // 0x6db000: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DAFFCu, 0x6DB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB004u;
label_6db004:
    // 0x6db004: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6db004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6db008: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6db008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6db00c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DB00Cu;
    {
        const bool branch_taken_0x6db00c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB00Cu;
        // 0x6db010: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db00c) {
            ctx->pc = 0x6DB034u;
            goto label_6db034;
        }
    }
    ctx->pc = 0x6DB014u;
    // 0x6db014: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6db014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6db018: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x6db018u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6db01c: 0x24a5b410  addiu       $a1, $a1, -0x4BF0
    ctx->pc = 0x6db01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947856));
    // 0x6db020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6db020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db024: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6db024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db028: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DB028u;
    SET_GPR_U32(ctx, 31, 0x6DB030u);
    ctx->pc = 0x6DB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB028u;
    // 0x6db02c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DB028u, 0x6DB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB030u;
label_6db030:
    // 0x6db030: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6db030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6db034:
    // 0x6db034: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DB034u;
    {
        const bool branch_taken_0x6db034 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6DB038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB034u;
        // 0x6db038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db034) {
            ctx->pc = 0x6DB04Cu;
            goto label_6db04c;
        }
    }
    ctx->pc = 0x6DB03Cu;
    // 0x6db03c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x6db03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6db040: 0x28820021  slti        $v0, $a0, 0x21
    ctx->pc = 0x6db040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x6db044: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DB044u;
    {
        const bool branch_taken_0x6db044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB044u;
        // 0x6db048: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db044) {
            ctx->pc = 0x6DB050u;
            goto label_6db050;
        }
    }
    ctx->pc = 0x6DB04Cu;
label_6db04c:
    // 0x6db04c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6db04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6db050:
    // 0x6db050: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6db050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_6db054:
    // 0x6db054: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6db054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6db058:
    // 0x6db058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6db058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db05c: 0xaf82c1cc  sw          $v0, -0x3E34($gp)
    ctx->pc = 0x6db05cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951372), GPR_U32(ctx, 2));
    // 0x6db060: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB060u;
        // 0x6db064: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB068u;
}
