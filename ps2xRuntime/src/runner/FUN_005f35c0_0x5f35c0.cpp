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

// Function: FUN_005f35c0
// Address: 0x5f35c0 - 0x5f3728
void FUN_005f35c0_0x5f35c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f35c0_0x5f35c0");
#endif

    switch (ctx->pc) {
        case 0x5f3600u: goto label_5f3600;
        case 0x5f3638u: goto label_5f3638;
        case 0x5f3684u: goto label_5f3684;
        case 0x5f36d4u: goto label_5f36d4;
        default: break;
    }

    ctx->pc = 0x5f35c0u;

    // 0x5f35c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5f35c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5f35c4: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x5f35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f35c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5f35c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5f35cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5f35ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5f35d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f35d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f35d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5f35d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5f35d8: 0x26110034  addiu       $s1, $s0, 0x34
    ctx->pc = 0x5f35d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x5f35dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f35dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f35e0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x5f35e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f35e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f35e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f35e8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f35e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f35ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f35ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f35f0: 0x10820047  beq         $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5F35F0u;
    {
        const bool branch_taken_0x5f35f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F35F0u;
        // 0x5f35f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f35f0) {
            ctx->pc = 0x5F3710u;
            goto label_5f3710;
        }
    }
    ctx->pc = 0x5F35F8u;
    // 0x5f35f8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F35F8u;
    SET_GPR_U32(ctx, 31, 0x5F3600u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F35F8u, 0x5F3600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3600u;
label_5f3600:
    // 0x5f3600: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f3600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3604: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5F3604u;
    {
        const bool branch_taken_0x5f3604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F3608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3604u;
        // 0x5f3608: 0x26030014  addiu       $v1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3604) {
            ctx->pc = 0x5F367Cu;
            goto label_5f367c;
        }
    }
    ctx->pc = 0x5F360Cu;
    // 0x5f360c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f360cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f3610: 0x8e0b00b0  lw          $t3, 0xB0($s0)
    ctx->pc = 0x5f3610u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x5f3614: 0x26070044  addiu       $a3, $s0, 0x44
    ctx->pc = 0x5f3614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x5f3618: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f3618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f361c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f361cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3620: 0x625021  addu        $t2, $v1, $v0
    ctx->pc = 0x5f3620u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f3624: 0x26080074  addiu       $t0, $s0, 0x74
    ctx->pc = 0x5f3624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x5f3628: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f3628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f362c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x5f362cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x5f3630: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x5f3630u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f3634: 0x0  nop
    ctx->pc = 0x5f3634u;
    // NOP
label_5f3638:
    // 0x5f3638: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5f3638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5f363c: 0x55220009  bnel        $t1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F363Cu;
    {
        const bool branch_taken_0x5f363c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f363c) {
            ctx->pc = 0x5F3640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F363Cu;
            // 0x5f3640: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3664u;
            goto label_5f3664;
        }
    }
    ctx->pc = 0x5F3644u;
    // 0x5f3644: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x5f3644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x5f3648: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f3648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f364c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F364Cu;
    {
        const bool branch_taken_0x5f364c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f364c) {
            ctx->pc = 0x5F3650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F364Cu;
            // 0x5f3650: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3664u;
            goto label_5f3664;
        }
    }
    ctx->pc = 0x5F3654u;
    // 0x5f3654: 0x1053021  addu        $a2, $t0, $a1
    ctx->pc = 0x5f3654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x5f3658: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x5f3658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5f365c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5F365Cu;
    {
        const bool branch_taken_0x5f365c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F365Cu;
        // 0x5f3660: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f365c) {
            ctx->pc = 0x5F3704u;
            goto label_5f3704;
        }
    }
    ctx->pc = 0x5F3664u;
label_5f3664:
    // 0x5f3664: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5f3664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5f3668: 0x165102b  sltu        $v0, $t3, $a1
    ctx->pc = 0x5f3668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5f366c: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5F366Cu;
    {
        const bool branch_taken_0x5f366c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F366Cu;
        // 0x5f3670: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f366c) {
            ctx->pc = 0x5F3638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3638;
        }
    }
    ctx->pc = 0x5F3674u;
    // 0x5f3674: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5F3674u;
    {
        const bool branch_taken_0x5f3674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3674u;
        // 0x5f3678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3674) {
            ctx->pc = 0x5F3710u;
            goto label_5f3710;
        }
    }
    ctx->pc = 0x5F367Cu;
label_5f367c:
    // 0x5f367c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F367Cu;
    SET_GPR_U32(ctx, 31, 0x5F3684u);
    ctx->pc = 0x5F3680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F367Cu;
    // 0x5f3680: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F367Cu, 0x5F3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3684u;
label_5f3684:
    // 0x5f3684: 0x14520011  bne         $v0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F3684u;
    {
        const bool branch_taken_0x5f3684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5f3684) {
            ctx->pc = 0x5F36CCu;
            goto label_5f36cc;
        }
    }
    ctx->pc = 0x5F368Cu;
    // 0x5f368c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f368cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f3690: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x5f3690u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f3694: 0x2261821  addu        $v1, $s1, $a2
    ctx->pc = 0x5f3694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x5f3698: 0x2062021  addu        $a0, $s0, $a2
    ctx->pc = 0x5f3698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x5f369c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5f369cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f36a0: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x5f36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x5f36a4: 0x54a2001a  bnel        $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F36A4u;
    {
        const bool branch_taken_0x5f36a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f36a4) {
            ctx->pc = 0x5F36A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F36A4u;
            // 0x5f36a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3710u;
            goto label_5f3710;
        }
    }
    ctx->pc = 0x5F36ACu;
    // 0x5f36ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5f36acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f36b0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5f36b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f36b4: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x5f36b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5f36b8: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x5f36b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x5f36bc: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F36BCu;
    {
        const bool branch_taken_0x5f36bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5F36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F36BCu;
        // 0x5f36c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f36bc) {
            ctx->pc = 0x5F3710u;
            goto label_5f3710;
        }
    }
    ctx->pc = 0x5F36C4u;
    // 0x5f36c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5F36C4u;
    {
        const bool branch_taken_0x5f36c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F36C4u;
        // 0x5f36c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f36c4) {
            ctx->pc = 0x5F3710u;
            goto label_5f3710;
        }
    }
    ctx->pc = 0x5F36CCu;
label_5f36cc:
    // 0x5f36cc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F36CCu;
    SET_GPR_U32(ctx, 31, 0x5F36D4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F36CCu, 0x5F36D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F36D4u;
label_5f36d4:
    // 0x5f36d4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5F36D4u;
    {
        const bool branch_taken_0x5f36d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f36d4) {
            ctx->pc = 0x5F36D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F36D4u;
            // 0x5f36d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3710u;
            goto label_5f3710;
        }
    }
    ctx->pc = 0x5F36DCu;
    // 0x5f36dc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f36dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f36e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f36e4: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x5f36e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5f36e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f36e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f36ec: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x5f36ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x5f36f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f36f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f36f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5f36f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f36f8: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x5f36f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x5f36fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5F36FCu;
    {
        const bool branch_taken_0x5f36fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F36FCu;
        // 0x5f3700: 0x243100a  movz        $v0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f36fc) {
            ctx->pc = 0x5F3710u;
            goto label_5f3710;
        }
    }
    ctx->pc = 0x5F3704u;
label_5f3704:
    // 0x5f3704: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3708: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f3708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f370c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x5f370cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_5f3710:
    // 0x5f3710: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5f3710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f3714: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5f3714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f3718: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5f3718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f371c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f371cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f3720: 0x3e00008  jr          $ra
    ctx->pc = 0x5F3720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3720u;
        // 0x5f3724: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F3720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F3728u;
}
