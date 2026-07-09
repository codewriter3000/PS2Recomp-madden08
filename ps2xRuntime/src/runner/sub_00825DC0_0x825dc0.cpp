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

// Function: sub_00825DC0
// Address: 0x825dc0 - 0x825eb8
void sub_00825DC0_0x825dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825DC0_0x825dc0");
#endif

    switch (ctx->pc) {
        case 0x825e3cu: goto label_825e3c;
        case 0x825e84u: goto label_825e84;
        case 0x825e8cu: goto label_825e8c;
        case 0x825e94u: goto label_825e94;
        default: break;
    }

    ctx->pc = 0x825dc0u;

    // 0x825dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x825dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x825dc4: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x825dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x825dc8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x825dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x825dcc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x825dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x825dd0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x825dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825dd4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x825dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x825dd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x825dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825ddc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825de0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x825de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825de4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x825de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x825de8: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x825DE8u;
    {
        const bool branch_taken_0x825de8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x825DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825DE8u;
        // 0x825dec: 0x28180  sll         $s0, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825de8) {
            ctx->pc = 0x825E00u;
            goto label_825e00;
        }
    }
    ctx->pc = 0x825DF0u;
    // 0x825df0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x825df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x825df4: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x825df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x825df8: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x825DF8u;
    {
        const bool branch_taken_0x825df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x825df8) {
            ctx->pc = 0x825DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x825DF8u;
            // 0x825dfc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x825E0Cu;
            goto label_825e0c;
        }
    }
    ctx->pc = 0x825E00u;
label_825e00:
    // 0x825e00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x825e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x825e04: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x825E04u;
    {
        const bool branch_taken_0x825e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x825E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825E04u;
        // 0x825e08: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x825e04) {
            ctx->pc = 0x825E98u;
            goto label_825e98;
        }
    }
    ctx->pc = 0x825E0Cu;
label_825e0c:
    // 0x825e0c: 0x24420cb0  addiu       $v0, $v0, 0xCB0
    ctx->pc = 0x825e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
    // 0x825e10: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x825e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x825e14: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x825E14u;
    {
        const bool branch_taken_0x825e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x825e14) {
            ctx->pc = 0x825E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x825E14u;
            // 0x825e18: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x825E28u;
            goto label_825e28;
        }
    }
    ctx->pc = 0x825E1Cu;
    // 0x825e1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x825e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x825e20: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x825E20u;
    {
        const bool branch_taken_0x825e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x825E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825E20u;
        // 0x825e24: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x825e20) {
            ctx->pc = 0x825E98u;
            goto label_825e98;
        }
    }
    ctx->pc = 0x825E28u;
label_825e28:
    // 0x825e28: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x825e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x825e2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x825E2Cu;
    {
        const bool branch_taken_0x825e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x825e2c) {
            ctx->pc = 0x825E40u;
            goto label_825e40;
        }
    }
    ctx->pc = 0x825E34u;
    // 0x825e34: 0xc2095ea  jal         func_8257A8
    ctx->pc = 0x825E34u;
    SET_GPR_U32(ctx, 31, 0x825E3Cu);
    ctx->pc = 0x825E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825E34u;
    // 0x825e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8257A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8257A8u, 0x825E34u, 0x825E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825E3Cu;
label_825e3c:
    // 0x825e3c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x825e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_825e40:
    // 0x825e40: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x825E40u;
    {
        const bool branch_taken_0x825e40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x825E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825E40u;
        // 0x825e44: 0xae110028  sw          $s1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825e40) {
            ctx->pc = 0x825E5Cu;
            goto label_825e5c;
        }
    }
    ctx->pc = 0x825E48u;
    // 0x825e48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x825e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x825e4c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x825e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x825e50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x825e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x825e54: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x825E54u;
    {
        const bool branch_taken_0x825e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x825E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825E54u;
        // 0x825e58: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825e54) {
            ctx->pc = 0x825E84u;
            goto label_825e84;
        }
    }
    ctx->pc = 0x825E5Cu;
label_825e5c:
    // 0x825e5c: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x825e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x825e60: 0xfe120020  sd          $s2, 0x20($s0)
    ctx->pc = 0x825e60u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 18));
    // 0x825e64: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x825e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x825e68: 0xae1c002c  sw          $gp, 0x2C($s0)
    ctx->pc = 0x825e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 28));
    // 0x825e6c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x825e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x825e70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x825e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x825e74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x825E74u;
    {
        const bool branch_taken_0x825e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x825E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825E74u;
        // 0x825e78: 0xae130030  sw          $s3, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825e74) {
            ctx->pc = 0x825E84u;
            goto label_825e84;
        }
    }
    ctx->pc = 0x825E7Cu;
    // 0x825e7c: 0xc2095c8  jal         func_825720
    ctx->pc = 0x825E7Cu;
    SET_GPR_U32(ctx, 31, 0x825E84u);
    ctx->pc = 0x825E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825E7Cu;
    // 0x825e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825720u, 0x825E7Cu, 0x825E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825E84u;
label_825e84:
    // 0x825e84: 0xc2096a2  jal         func_825A88
    ctx->pc = 0x825E84u;
    SET_GPR_U32(ctx, 31, 0x825E8Cu);
    ctx->pc = 0x825A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825A88u, 0x825E84u, 0x825E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825E8Cu;
label_825e8c:
    // 0x825e8c: 0xc209564  jal         func_825590
    ctx->pc = 0x825E8Cu;
    SET_GPR_U32(ctx, 31, 0x825E94u);
    ctx->pc = 0x825E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825E8Cu;
    // 0x825e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825590u, 0x825E8Cu, 0x825E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825E94u;
label_825e94:
    // 0x825e94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x825e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_825e98:
    // 0x825e98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x825e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x825e9c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x825e9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x825ea0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x825ea0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825ea4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825ea4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825ea8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825ea8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825eac: 0x3e00008  jr          $ra
    ctx->pc = 0x825EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825EACu;
        // 0x825eb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825EB4u;
    // 0x825eb4: 0x0  nop
    ctx->pc = 0x825eb4u;
    // NOP
}
