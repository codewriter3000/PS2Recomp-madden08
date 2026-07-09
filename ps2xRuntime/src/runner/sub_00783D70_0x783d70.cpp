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

// Function: sub_00783D70
// Address: 0x783d70 - 0x783eb8
void sub_00783D70_0x783d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783D70_0x783d70");
#endif

    switch (ctx->pc) {
        case 0x783e40u: goto label_783e40;
        case 0x783e58u: goto label_783e58;
        default: break;
    }

    ctx->pc = 0x783d70u;

label_783d70:
    // 0x783d70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x783d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x783d74: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x783d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x783d78: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x783d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x783d7c: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x783d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x783d80: 0x235c2  srl         $a2, $v0, 23
    ctx->pc = 0x783d80u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 23));
    // 0x783d84: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x783d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x783d88: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x783d88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x783d8c: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x783D8Cu;
    {
        const bool branch_taken_0x783d8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x783D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783D8Cu;
        // 0x783d90: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783d8c) {
            ctx->pc = 0x783DA0u;
            goto label_783da0;
        }
    }
    ctx->pc = 0x783D94u;
    // 0x783d94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x783d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x783d98: 0x3e00008  jr          $ra
    ctx->pc = 0x783D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783D98u;
        // 0x783d9c: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783DA0u;
label_783da0:
    // 0x783da0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x783da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x783da4: 0x14c2000e  bne         $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x783DA4u;
    {
        const bool branch_taken_0x783da4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x783DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783DA4u;
        // 0x783da8: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783da4) {
            ctx->pc = 0x783DE0u;
            goto label_783de0;
        }
    }
    ctx->pc = 0x783DACu;
    // 0x783dac: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x783DACu;
    {
        const bool branch_taken_0x783dac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x783DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783DACu;
        // 0x783db0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783dac) {
            ctx->pc = 0x783DC0u;
            goto label_783dc0;
        }
    }
    ctx->pc = 0x783DB4u;
    // 0x783db4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x783db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x783db8: 0x3e00008  jr          $ra
    ctx->pc = 0x783DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783DB8u;
        // 0x783dbc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783DC0u;
label_783dc0:
    // 0x783dc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x783dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x783dc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783DC4u;
    {
        const bool branch_taken_0x783dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783DC4u;
        // 0x783dc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783dc4) {
            ctx->pc = 0x783DD4u;
            goto label_783dd4;
        }
    }
    ctx->pc = 0x783DCCu;
    // 0x783dcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x783DCCu;
    {
        const bool branch_taken_0x783dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783DCCu;
        // 0x783dd0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783dcc) {
            ctx->pc = 0x783DD8u;
            goto label_783dd8;
        }
    }
    ctx->pc = 0x783DD4u;
label_783dd4:
    // 0x783dd4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x783dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_783dd8:
    // 0x783dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x783DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783DD8u;
        // 0x783ddc: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783DE0u;
label_783de0:
    // 0x783de0: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x783de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x783de4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x783de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x783de8: 0x24c4ff81  addiu       $a0, $a2, -0x7F
    ctx->pc = 0x783de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967169));
    // 0x783dec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x783decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x783df0: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x783df0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x783df4: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x783df4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x783df8: 0x3e00008  jr          $ra
    ctx->pc = 0x783DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783DF8u;
        // 0x783dfc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783E00u;
    // 0x783e00: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x783e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783e04: 0x0  nop
    ctx->pc = 0x783e04u;
    // NOP
    // 0x783e08: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x783e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x783e0c: 0x0  nop
    ctx->pc = 0x783e0cu;
    // NOP
    // 0x783e10: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x783e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x783e14: 0x0  nop
    ctx->pc = 0x783e14u;
    // NOP
    // 0x783e18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x783e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783e1c: 0x0  nop
    ctx->pc = 0x783e1cu;
    // NOP
    // 0x783e20: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x783e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x783e24: 0x0  nop
    ctx->pc = 0x783e24u;
    // NOP
    // 0x783e28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x783e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x783e2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x783e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x783e30: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x783e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x783e34: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x783e34u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x783e38: 0xc1e0f5c  jal         func_783D70
    ctx->pc = 0x783E38u;
    SET_GPR_U32(ctx, 31, 0x783E40u);
    ctx->pc = 0x783E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783E38u;
    // 0x783e3c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783D70u;
    goto label_783d70;
    ctx->pc = 0x783E40u;
label_783e40:
    // 0x783e40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x783e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x783e44: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x783e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x783e48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783E48u;
    {
        const bool branch_taken_0x783e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783E48u;
        // 0x783e4c: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783e48) {
            ctx->pc = 0x783E58u;
            goto label_783e58;
        }
    }
    ctx->pc = 0x783E50u;
    // 0x783e50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783E50u;
    {
        const bool branch_taken_0x783e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783E50u;
        // 0x783e54: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783e50) {
            ctx->pc = 0x783E60u;
            goto label_783e60;
        }
    }
    ctx->pc = 0x783E58u;
label_783e58:
    // 0x783e58: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x783E58u;
    {
        const bool branch_taken_0x783e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783E58u;
        // 0x783e5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783e58) {
            ctx->pc = 0x783EA8u;
            goto label_783ea8;
        }
    }
    ctx->pc = 0x783E60u;
label_783e60:
    // 0x783e60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783E60u;
    {
        const bool branch_taken_0x783e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783E60u;
        // 0x783e64: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783e60) {
            ctx->pc = 0x783E78u;
            goto label_783e78;
        }
    }
    ctx->pc = 0x783E68u;
    // 0x783e68: 0x480fffb  bltz        $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x783E68u;
    {
        const bool branch_taken_0x783e68 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x783E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783E68u;
        // 0x783e6c: 0x2882001f  slti        $v0, $a0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783e68) {
            ctx->pc = 0x783E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783e58;
        }
    }
    ctx->pc = 0x783E70u;
    // 0x783e70: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x783E70u;
    {
        const bool branch_taken_0x783e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783E70u;
        // 0x783e74: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783e70) {
            ctx->pc = 0x783E90u;
            goto label_783e90;
        }
    }
    ctx->pc = 0x783E78u;
label_783e78:
    // 0x783e78: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x783e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783e7c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x783e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x783e80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x783e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x783e84: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x783e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x783e88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x783E88u;
    {
        const bool branch_taken_0x783e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783E88u;
        // 0x783e8c: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783e88) {
            ctx->pc = 0x783EA8u;
            goto label_783ea8;
        }
    }
    ctx->pc = 0x783E90u;
label_783e90:
    // 0x783e90: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x783e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x783e94: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x783e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x783e98: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x783e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783e9c: 0x621006  srlv        $v0, $v0, $v1
    ctx->pc = 0x783e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x783ea0: 0x22023  negu        $a0, $v0
    ctx->pc = 0x783ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x783ea4: 0x85100b  movn        $v0, $a0, $a1
    ctx->pc = 0x783ea4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_783ea8:
    // 0x783ea8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x783ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x783eac: 0x3e00008  jr          $ra
    ctx->pc = 0x783EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783EACu;
        // 0x783eb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783EB4u;
    // 0x783eb4: 0x0  nop
    ctx->pc = 0x783eb4u;
    // NOP
}
