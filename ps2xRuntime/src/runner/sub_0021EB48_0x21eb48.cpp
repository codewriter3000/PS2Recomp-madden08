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

// Function: sub_0021EB48
// Address: 0x21eb48 - 0x21ec70
void sub_0021EB48_0x21eb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EB48_0x21eb48");
#endif

    ctx->pc = 0x21eb48u;

    // 0x21eb48: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x21eb48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb4c: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x21eb4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x21eb50: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x21EB50u;
    {
        const bool branch_taken_0x21eb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB50u;
        // 0x21eb54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb50) {
            ctx->pc = 0x21EC60u;
            goto label_21ec60;
        }
    }
    ctx->pc = 0x21EB58u;
    // 0x21eb58: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21eb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21eb5c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x21eb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x21eb60: 0x24420ee0  addiu       $v0, $v0, 0xEE0
    ctx->pc = 0x21eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3808));
    // 0x21eb64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21eb68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x21eb68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21eb6c: 0x800008  jr          $a0
    ctx->pc = 0x21EB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21EB74u: goto label_21eb74;
            case 0x21EB7Cu: goto label_21eb7c;
            case 0x21EB90u: goto label_21eb90;
            case 0x21EB98u: goto label_21eb98;
            case 0x21EBA0u: goto label_21eba0;
            case 0x21EBC4u: goto label_21ebc4;
            case 0x21EBECu: goto label_21ebec;
            case 0x21EC18u: goto label_21ec18;
            case 0x21EC50u: goto label_21ec50;
            case 0x21EC58u: goto label_21ec58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EB6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21EB74u;
label_21eb74:
    // 0x21eb74: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x21EB74u;
    {
        const bool branch_taken_0x21eb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB74u;
        // 0x21eb78: 0x2cc70001  sltiu       $a3, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb74) {
            ctx->pc = 0x21EC60u;
            goto label_21ec60;
        }
    }
    ctx->pc = 0x21EB7Cu;
label_21eb7c:
    // 0x21eb7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eb80: 0x10c20031  beq         $a2, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x21EB80u;
    {
        const bool branch_taken_0x21eb80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB80u;
        // 0x21eb84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb80) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EB88u;
    // 0x21eb88: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x21EB88u;
    {
        const bool branch_taken_0x21eb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eb88) {
            ctx->pc = 0x21EC40u;
            goto label_21ec40;
        }
    }
    ctx->pc = 0x21EB90u;
label_21eb90:
    // 0x21eb90: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x21EB90u;
    {
        const bool branch_taken_0x21eb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB90u;
        // 0x21eb94: 0x38c20003  xori        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb90) {
            ctx->pc = 0x21EC5Cu;
            goto label_21ec5c;
        }
    }
    ctx->pc = 0x21EB98u;
label_21eb98:
    // 0x21eb98: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x21EB98u;
    {
        const bool branch_taken_0x21eb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB98u;
        // 0x21eb9c: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb98) {
            ctx->pc = 0x21EC5Cu;
            goto label_21ec5c;
        }
    }
    ctx->pc = 0x21EBA0u;
label_21eba0:
    // 0x21eba0: 0x24c3fffb  addiu       $v1, $a2, -0x5
    ctx->pc = 0x21eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967291));
    // 0x21eba4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x21eba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x21eba8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x21EBA8u;
    {
        const bool branch_taken_0x21eba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBA8u;
        // 0x21ebac: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eba8) {
            ctx->pc = 0x21EC60u;
            goto label_21ec60;
        }
    }
    ctx->pc = 0x21EBB0u;
    // 0x21ebb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21ebb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ebb4: 0x24420f10  addiu       $v0, $v0, 0xF10
    ctx->pc = 0x21ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3856));
    // 0x21ebb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21ebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21ebbc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x21EBBCu;
    {
        const bool branch_taken_0x21ebbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBBCu;
        // 0x21ebc0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ebbc) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EBC4u;
label_21ebc4:
    // 0x21ebc4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x21ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21ebc8: 0x10c2001f  beq         $a2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x21EBC8u;
    {
        const bool branch_taken_0x21ebc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBC8u;
        // 0x21ebcc: 0x2cc2000a  sltiu       $v0, $a2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ebc8) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EBD0u;
    // 0x21ebd0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x21EBD0u;
    {
        const bool branch_taken_0x21ebd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBD0u;
        // 0x21ebd4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ebd0) {
            ctx->pc = 0x21EC64u;
            goto label_21ec64;
        }
    }
    ctx->pc = 0x21EBD8u;
    // 0x21ebd8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x21ebd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x21ebdc: 0x10c2001a  beq         $a2, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21EBDCu;
    {
        const bool branch_taken_0x21ebdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBDCu;
        // 0x21ebe0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ebdc) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EBE4u;
    // 0x21ebe4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21EBE4u;
    {
        const bool branch_taken_0x21ebe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ebe4) {
            ctx->pc = 0x21EC40u;
            goto label_21ec40;
        }
    }
    ctx->pc = 0x21EBECu;
label_21ebec:
    // 0x21ebec: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x21ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21ebf0: 0x10c20015  beq         $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x21EBF0u;
    {
        const bool branch_taken_0x21ebf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBF0u;
        // 0x21ebf4: 0x2cc2000f  sltiu       $v0, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ebf0) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EBF8u;
    // 0x21ebf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EBF8u;
    {
        const bool branch_taken_0x21ebf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EBF8u;
        // 0x21ebfc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ebf8) {
            ctx->pc = 0x21EC10u;
            goto label_21ec10;
        }
    }
    ctx->pc = 0x21EC00u;
    // 0x21ec00: 0x10c20011  beq         $a2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21EC00u;
    {
        const bool branch_taken_0x21ec00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC00u;
        // 0x21ec04: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec00) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EC08u;
    // 0x21ec08: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21EC08u;
    {
        const bool branch_taken_0x21ec08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ec08) {
            ctx->pc = 0x21EC64u;
            goto label_21ec64;
        }
    }
    ctx->pc = 0x21EC10u;
label_21ec10:
    // 0x21ec10: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21EC10u;
    {
        const bool branch_taken_0x21ec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC10u;
        // 0x21ec14: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec10) {
            ctx->pc = 0x21EC40u;
            goto label_21ec40;
        }
    }
    ctx->pc = 0x21EC18u;
label_21ec18:
    // 0x21ec18: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x21ec18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21ec1c: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21EC1Cu;
    {
        const bool branch_taken_0x21ec1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC1Cu;
        // 0x21ec20: 0x2cc20012  sltiu       $v0, $a2, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec1c) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EC24u;
    // 0x21ec24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EC24u;
    {
        const bool branch_taken_0x21ec24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC24u;
        // 0x21ec28: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec24) {
            ctx->pc = 0x21EC3Cu;
            goto label_21ec3c;
        }
    }
    ctx->pc = 0x21EC2Cu;
    // 0x21ec2c: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EC2Cu;
    {
        const bool branch_taken_0x21ec2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC2Cu;
        // 0x21ec30: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec2c) {
            ctx->pc = 0x21EC48u;
            goto label_21ec48;
        }
    }
    ctx->pc = 0x21EC34u;
    // 0x21ec34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21EC34u;
    {
        const bool branch_taken_0x21ec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ec34) {
            ctx->pc = 0x21EC64u;
            goto label_21ec64;
        }
    }
    ctx->pc = 0x21EC3Cu;
label_21ec3c:
    // 0x21ec3c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x21ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_21ec40:
    // 0x21ec40: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EC40u;
    {
        const bool branch_taken_0x21ec40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC40u;
        // 0x21ec44: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec40) {
            ctx->pc = 0x21EC64u;
            goto label_21ec64;
        }
    }
    ctx->pc = 0x21EC48u;
label_21ec48:
    // 0x21ec48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21EC48u;
    {
        const bool branch_taken_0x21ec48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC48u;
        // 0x21ec4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec48) {
            ctx->pc = 0x21EC60u;
            goto label_21ec60;
        }
    }
    ctx->pc = 0x21EC50u;
label_21ec50:
    // 0x21ec50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21EC50u;
    {
        const bool branch_taken_0x21ec50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EC50u;
        // 0x21ec54: 0x38c20013  xori        $v0, $a2, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ec50) {
            ctx->pc = 0x21EC5Cu;
            goto label_21ec5c;
        }
    }
    ctx->pc = 0x21EC58u;
label_21ec58:
    // 0x21ec58: 0x38c20014  xori        $v0, $a2, 0x14
    ctx->pc = 0x21ec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)20);
label_21ec5c:
    // 0x21ec5c: 0x2c470001  sltiu       $a3, $v0, 0x1
    ctx->pc = 0x21ec5cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_21ec60:
    // 0x21ec60: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x21ec60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_21ec64:
    // 0x21ec64: 0x3e00008  jr          $ra
    ctx->pc = 0x21EC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EC6Cu;
    // 0x21ec6c: 0x0  nop
    ctx->pc = 0x21ec6cu;
    // NOP
}
