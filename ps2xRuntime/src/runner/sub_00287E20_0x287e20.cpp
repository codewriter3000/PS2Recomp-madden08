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

// Function: sub_00287E20
// Address: 0x287e20 - 0x288008
void sub_00287E20_0x287e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287E20_0x287e20");
#endif

    switch (ctx->pc) {
        case 0x287e6cu: goto label_287e6c;
        case 0x287e90u: goto label_287e90;
        case 0x287ea4u: goto label_287ea4;
        case 0x287f90u: goto label_287f90;
        case 0x287fc4u: goto label_287fc4;
        case 0x287fdcu: goto label_287fdc;
        default: break;
    }

    ctx->pc = 0x287e20u;

    // 0x287e20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x287e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x287e24: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x287e24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x287e28: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x287e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x287e2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x287e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x287e30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x287e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x287e34: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x287e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x287e38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x287e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287e3c: 0xaf83f790  sw          $v1, -0x870($gp)
    ctx->pc = 0x287e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965136), GPR_U32(ctx, 3));
    // 0x287e40: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x287e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x287e44: 0x8f85f778  lw          $a1, -0x888($gp)
    ctx->pc = 0x287e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x287e48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x287e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x287e4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x287e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x287e50: 0x10a20066  beq         $a1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x287E50u;
    {
        const bool branch_taken_0x287e50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x287E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287E50u;
        // 0x287e54: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287e50) {
            ctx->pc = 0x287FECu;
            goto label_287fec;
        }
    }
    ctx->pc = 0x287E58u;
    // 0x287e58: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x287e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x287e5c: 0x52020064  beql        $s0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x287E5Cu;
    {
        const bool branch_taken_0x287e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x287e5c) {
            ctx->pc = 0x287E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287E5Cu;
            // 0x287e60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287FF0u;
            goto label_287ff0;
        }
    }
    ctx->pc = 0x287E64u;
    // 0x287e64: 0xc0a2112  jal         func_288448
    ctx->pc = 0x287E64u;
    SET_GPR_U32(ctx, 31, 0x287E6Cu);
    ctx->pc = 0x287E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287E64u;
    // 0x287e68: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288448u, 0x287E64u, 0x287E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287E6Cu;
label_287e6c:
    // 0x287e6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x287e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287e70: 0x5443005f  bnel        $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x287E70u;
    {
        const bool branch_taken_0x287e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x287e70) {
            ctx->pc = 0x287E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287E70u;
            // 0x287e74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287FF0u;
            goto label_287ff0;
        }
    }
    ctx->pc = 0x287E78u;
    // 0x287e78: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287e78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x287e7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x287e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287e80: 0x24a54e88  addiu       $a1, $a1, 0x4E88
    ctx->pc = 0x287e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20104));
    // 0x287e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x287e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287e88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x287E88u;
    SET_GPR_U32(ctx, 31, 0x287E90u);
    ctx->pc = 0x287E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287E88u;
    // 0x287e8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x287E88u, 0x287E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287E90u;
label_287e90:
    // 0x287e90: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x287e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x287e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287e98: 0x24a54ec0  addiu       $a1, $a1, 0x4EC0
    ctx->pc = 0x287e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20160));
    // 0x287e9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x287E9Cu;
    SET_GPR_U32(ctx, 31, 0x287EA4u);
    ctx->pc = 0x287EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287E9Cu;
    // 0x287ea0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x287E9Cu, 0x287EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287EA4u;
label_287ea4:
    // 0x287ea4: 0x8f83f794  lw          $v1, -0x86C($gp)
    ctx->pc = 0x287ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
    // 0x287ea8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x287ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x287eac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x287eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x287eb0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x287EB0u;
    {
        const bool branch_taken_0x287eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x287EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287EB0u;
        // 0x287eb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287eb0) {
            ctx->pc = 0x287EE4u;
            goto label_287ee4;
        }
    }
    ctx->pc = 0x287EB8u;
    // 0x287eb8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x287eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x287ebc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x287EBCu;
    {
        const bool branch_taken_0x287ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287EBCu;
        // 0x287ec0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ebc) {
            ctx->pc = 0x287EE4u;
            goto label_287ee4;
        }
    }
    ctx->pc = 0x287EC4u;
    // 0x287ec4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x287EC4u;
    {
        const bool branch_taken_0x287ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287EC4u;
        // 0x287ec8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ec4) {
            ctx->pc = 0x287EE4u;
            goto label_287ee4;
        }
    }
    ctx->pc = 0x287ECCu;
    // 0x287ecc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x287ECCu;
    {
        const bool branch_taken_0x287ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287ECCu;
        // 0x287ed0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ecc) {
            ctx->pc = 0x287EE4u;
            goto label_287ee4;
        }
    }
    ctx->pc = 0x287ED4u;
    // 0x287ed4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287ED4u;
    {
        const bool branch_taken_0x287ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287ED4u;
        // 0x287ed8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ed4) {
            ctx->pc = 0x287EE4u;
            goto label_287ee4;
        }
    }
    ctx->pc = 0x287EDCu;
    // 0x287edc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287EDCu;
    {
        const bool branch_taken_0x287edc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x287EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287EDCu;
        // 0x287ee0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287edc) {
            ctx->pc = 0x287EECu;
            goto label_287eec;
        }
    }
    ctx->pc = 0x287EE4u;
label_287ee4:
    // 0x287ee4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x287ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_287eec:
    // 0x287eec: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x287EECu;
    {
        const bool branch_taken_0x287eec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x287EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287EECu;
        // 0x287ef0: 0x8f83f794  lw          $v1, -0x86C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287eec) {
            ctx->pc = 0x287F40u;
            goto label_287f40;
        }
    }
    ctx->pc = 0x287EF4u;
    // 0x287ef4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x287ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x287ef8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x287ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x287efc: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x287EFCu;
    {
        const bool branch_taken_0x287efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287efc) {
            ctx->pc = 0x287F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287EFCu;
            // 0x287f00: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287FECu;
            goto label_287fec;
        }
    }
    ctx->pc = 0x287F04u;
    // 0x287f04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x287f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x287f08: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x287F08u;
    {
        const bool branch_taken_0x287f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F08u;
        // 0x287f0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f08) {
            ctx->pc = 0x287FE8u;
            goto label_287fe8;
        }
    }
    ctx->pc = 0x287F10u;
    // 0x287f10: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x287F10u;
    {
        const bool branch_taken_0x287f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F10u;
        // 0x287f14: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f10) {
            ctx->pc = 0x287FE8u;
            goto label_287fe8;
        }
    }
    ctx->pc = 0x287F18u;
    // 0x287f18: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x287F18u;
    {
        const bool branch_taken_0x287f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F18u;
        // 0x287f1c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f18) {
            ctx->pc = 0x287FE8u;
            goto label_287fe8;
        }
    }
    ctx->pc = 0x287F20u;
    // 0x287f20: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x287F20u;
    {
        const bool branch_taken_0x287f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F20u;
        // 0x287f24: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f20) {
            ctx->pc = 0x287FE8u;
            goto label_287fe8;
        }
    }
    ctx->pc = 0x287F28u;
    // 0x287f28: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x287F28u;
    {
        const bool branch_taken_0x287f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F28u;
        // 0x287f2c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f28) {
            ctx->pc = 0x287FE8u;
            goto label_287fe8;
        }
    }
    ctx->pc = 0x287F30u;
    // 0x287f30: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x287f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x287f34: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x287f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x287f38: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x287F38u;
    {
        const bool branch_taken_0x287f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x287F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F38u;
        // 0x287f3c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f38) {
            ctx->pc = 0x287FECu;
            goto label_287fec;
        }
    }
    ctx->pc = 0x287F40u;
label_287f40:
    // 0x287f40: 0x8f83f794  lw          $v1, -0x86C($gp)
    ctx->pc = 0x287f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
    // 0x287f44: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x287f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x287f48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x287f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x287f4c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x287F4Cu;
    {
        const bool branch_taken_0x287f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x287F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F4Cu;
        // 0x287f50: 0xaf90f77c  sw          $s0, -0x884($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965116), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f4c) {
            ctx->pc = 0x287F98u;
            goto label_287f98;
        }
    }
    ctx->pc = 0x287F54u;
    // 0x287f54: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x287f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x287f58: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x287F58u;
    {
        const bool branch_taken_0x287f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F58u;
        // 0x287f5c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f58) {
            ctx->pc = 0x287F98u;
            goto label_287f98;
        }
    }
    ctx->pc = 0x287F60u;
    // 0x287f60: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x287F60u;
    {
        const bool branch_taken_0x287f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F60u;
        // 0x287f64: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f60) {
            ctx->pc = 0x287F98u;
            goto label_287f98;
        }
    }
    ctx->pc = 0x287F68u;
    // 0x287f68: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x287F68u;
    {
        const bool branch_taken_0x287f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F68u;
        // 0x287f6c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f68) {
            ctx->pc = 0x287F98u;
            goto label_287f98;
        }
    }
    ctx->pc = 0x287F70u;
    // 0x287f70: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x287F70u;
    {
        const bool branch_taken_0x287f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F70u;
        // 0x287f74: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f70) {
            ctx->pc = 0x287F98u;
            goto label_287f98;
        }
    }
    ctx->pc = 0x287F78u;
    // 0x287f78: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x287F78u;
    {
        const bool branch_taken_0x287f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F78u;
        // 0x287f7c: 0x8f85f778  lw          $a1, -0x888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f78) {
            ctx->pc = 0x287F98u;
            goto label_287f98;
        }
    }
    ctx->pc = 0x287F80u;
    // 0x287f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x287f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287f84: 0x2787f790  addiu       $a3, $gp, -0x870
    ctx->pc = 0x287f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965136));
    // 0x287f88: 0xc074e06  jal         func_1D3818
    ctx->pc = 0x287F88u;
    SET_GPR_U32(ctx, 31, 0x287F90u);
    ctx->pc = 0x287F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287F88u;
    // 0x287f8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3818u, 0x287F88u, 0x287F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287F90u;
label_287f90:
    // 0x287f90: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x287F90u;
    {
        const bool branch_taken_0x287f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287F90u;
        // 0x287f94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287f90) {
            ctx->pc = 0x287FECu;
            goto label_287fec;
        }
    }
    ctx->pc = 0x287F98u;
label_287f98:
    // 0x287f98: 0x8f83f794  lw          $v1, -0x86C($gp)
    ctx->pc = 0x287f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
    // 0x287f9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287fa0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x287FA0u;
    {
        const bool branch_taken_0x287fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287FA0u;
        // 0x287fa4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287fa0) {
            ctx->pc = 0x287FBCu;
            goto label_287fbc;
        }
    }
    ctx->pc = 0x287FA8u;
    // 0x287fa8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x287fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x287fac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287FACu;
    {
        const bool branch_taken_0x287fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287FACu;
        // 0x287fb0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287fac) {
            ctx->pc = 0x287FBCu;
            goto label_287fbc;
        }
    }
    ctx->pc = 0x287FB4u;
    // 0x287fb4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x287FB4u;
    {
        const bool branch_taken_0x287fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x287FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287FB4u;
        // 0x287fb8: 0x8f85f778  lw          $a1, -0x888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287fb4) {
            ctx->pc = 0x287FCCu;
            goto label_287fcc;
        }
    }
    ctx->pc = 0x287FBCu;
label_287fbc:
    // 0x287fbc: 0xc0a212c  jal         func_2884B0
    ctx->pc = 0x287FBCu;
    SET_GPR_U32(ctx, 31, 0x287FC4u);
    ctx->pc = 0x287FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287FBCu;
    // 0x287fc0: 0x8f84f77c  lw          $a0, -0x884($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2884B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2884B0u, 0x287FBCu, 0x287FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287FC4u;
label_287fc4:
    // 0x287fc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x287fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287fc8: 0x8f85f778  lw          $a1, -0x888($gp)
    ctx->pc = 0x287fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
label_287fcc:
    // 0x287fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x287fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287fd0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x287fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287fd4: 0xc074f02  jal         func_1D3C08
    ctx->pc = 0x287FD4u;
    SET_GPR_U32(ctx, 31, 0x287FDCu);
    ctx->pc = 0x287FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287FD4u;
    // 0x287fd8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3C08u, 0x287FD4u, 0x287FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287FDCu;
label_287fdc:
    // 0x287fdc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x287fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x287fe0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x287FE0u;
    {
        const bool branch_taken_0x287fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287FE0u;
        // 0x287fe4: 0x11180b  movn        $v1, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287fe0) {
            ctx->pc = 0x287FECu;
            goto label_287fec;
        }
    }
    ctx->pc = 0x287FE8u;
label_287fe8:
    // 0x287fe8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x287fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_287fec:
    // 0x287fec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x287fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_287ff0:
    // 0x287ff0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x287ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287ff4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x287ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x287ff8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x287ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x287FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287FFCu;
        // 0x288000: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288004u;
    // 0x288004: 0x0  nop
    ctx->pc = 0x288004u;
    // NOP
}
