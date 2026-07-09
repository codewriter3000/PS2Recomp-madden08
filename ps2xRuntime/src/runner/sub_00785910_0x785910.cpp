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

// Function: sub_00785910
// Address: 0x785910 - 0x785b78
void sub_00785910_0x785910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785910_0x785910");
#endif

    switch (ctx->pc) {
        case 0x78593cu: goto label_78593c;
        case 0x785948u: goto label_785948;
        case 0x785964u: goto label_785964;
        case 0x785978u: goto label_785978;
        case 0x785988u: goto label_785988;
        case 0x785a58u: goto label_785a58;
        case 0x785a88u: goto label_785a88;
        case 0x785b50u: goto label_785b50;
        case 0x785b58u: goto label_785b58;
        default: break;
    }

    ctx->pc = 0x785910u;

    // 0x785910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x785910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x785914: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x785914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x785918: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x785918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x78591c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78591cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785920: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x785920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x785924: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x785924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x785928: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x785928u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x78592c: 0x12050003  beq         $s0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78592Cu;
    {
        const bool branch_taken_0x78592c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x785930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78592Cu;
        // 0x785930: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78592c) {
            ctx->pc = 0x78593Cu;
            goto label_78593c;
        }
    }
    ctx->pc = 0x785934u;
    // 0x785934: 0xc1eb51a  jal         func_7AD468
    ctx->pc = 0x785934u;
    SET_GPR_U32(ctx, 31, 0x78593Cu);
    ctx->pc = 0x7AD468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD468u, 0x785934u, 0x78593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78593Cu;
label_78593c:
    // 0x78593c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x78593cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785940: 0xc1e1962  jal         func_786588
    ctx->pc = 0x785940u;
    SET_GPR_U32(ctx, 31, 0x785948u);
    ctx->pc = 0x785944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785940u;
    // 0x785944: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786588u, 0x785940u, 0x785948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785948u;
label_785948:
    // 0x785948: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x785948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x78594c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x78594cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x785950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x785950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x785954: 0x50500003  beql        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x785954u;
    {
        const bool branch_taken_0x785954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x785954) {
            ctx->pc = 0x785958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785954u;
            // 0x785958: 0x8e4d0004  lw          $t5, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785964u;
            goto label_785964;
        }
    }
    ctx->pc = 0x78595Cu;
    // 0x78595c: 0xc1eb51a  jal         func_7AD468
    ctx->pc = 0x78595Cu;
    SET_GPR_U32(ctx, 31, 0x785964u);
    ctx->pc = 0x7AD468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD468u, 0x78595Cu, 0x785964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785964u;
label_785964:
    // 0x785964: 0x8e2b0008  lw          $t3, 0x8($s1)
    ctx->pc = 0x785964u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x785968: 0x11a00034  beqz        $t5, . + 4 + (0x34 << 2)
    ctx->pc = 0x785968u;
    {
        const bool branch_taken_0x785968 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x78596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785968u;
        // 0x78596c: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785968) {
            ctx->pc = 0x785A3Cu;
            goto label_785a3c;
        }
    }
    ctx->pc = 0x785970u;
    // 0x785970: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x785970u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x785974: 0x25c4ffff  addiu       $a0, $t6, -0x1
    ctx->pc = 0x785974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_785978:
    // 0x785978: 0x45040  sll         $t2, $a0, 1
    ctx->pc = 0x785978u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x78597c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x78597Cu;
    {
        const bool branch_taken_0x78597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78597Cu;
        // 0x785980: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78597c) {
            ctx->pc = 0x785A1Cu;
            goto label_785a1c;
        }
    }
    ctx->pc = 0x785984u;
    // 0x785984: 0x0  nop
    ctx->pc = 0x785984u;
    // NOP
label_785988:
    // 0x785988: 0x246c0002  addiu       $t4, $v1, 0x2
    ctx->pc = 0x785988u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x78598c: 0x18d102b  sltu        $v0, $t4, $t5
    ctx->pc = 0x78598cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x785990: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x785990u;
    {
        const bool branch_taken_0x785990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785990u;
        // 0x785994: 0x438c0  sll         $a3, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785990) {
            ctx->pc = 0x7859E0u;
            goto label_7859e0;
        }
    }
    ctx->pc = 0x785998u;
    // 0x785998: 0xeb4021  addu        $t0, $a3, $t3
    ctx->pc = 0x785998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x78599c: 0x8d090008  lw          $t1, 0x8($t0)
    ctx->pc = 0x78599cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7859a0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x7859a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7859a4: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x7859a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7859a8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7859a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7859ac: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x7859acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7859b0: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7859B0u;
    {
        const bool branch_taken_0x7859b0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7859B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7859B0u;
        // 0x7859b4: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7859b0) {
            ctx->pc = 0x7859E4u;
            goto label_7859e4;
        }
    }
    ctx->pc = 0x7859B8u;
    // 0x7859b8: 0xab1821  addu        $v1, $a1, $t3
    ctx->pc = 0x7859b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x7859bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7859bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7859c0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7859c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7859c4: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x7859c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7859c8: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7859C8u;
    {
        const bool branch_taken_0x7859c8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7859CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7859C8u;
        // 0x7859cc: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7859c8) {
            ctx->pc = 0x7859E8u;
            goto label_7859e8;
        }
    }
    ctx->pc = 0x7859D0u;
    // 0x7859d0: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x7859d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
    // 0x7859d4: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x7859d4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x7859d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7859D8u;
    {
        const bool branch_taken_0x7859d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7859DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7859D8u;
        // 0x7859dc: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7859d8) {
            ctx->pc = 0x785A18u;
            goto label_785a18;
        }
    }
    ctx->pc = 0x7859E0u;
label_7859e0:
    // 0x7859e0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x7859e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7859e4:
    // 0x7859e4: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x7859e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_7859e8:
    // 0x7859e8: 0xab3021  addu        $a2, $a1, $t3
    ctx->pc = 0x7859e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x7859ec: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x7859ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7859f0: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x7859f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7859f4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7859f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7859f8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7859f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7859fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7859fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x785a00: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x785A00u;
    {
        const bool branch_taken_0x785a00 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x785a00) {
            ctx->pc = 0x785A2Cu;
            goto label_785a2c;
        }
    }
    ctx->pc = 0x785A08u;
    // 0x785a08: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x785a08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x785a0c: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x785a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
    // 0x785a10: 0x25440001  addiu       $a0, $t2, 0x1
    ctx->pc = 0x785a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x785a14: 0x0  nop
    ctx->pc = 0x785a14u;
    // NOP
label_785a18:
    // 0x785a18: 0x45040  sll         $t2, $a0, 1
    ctx->pc = 0x785a18u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_785a1c:
    // 0x785a1c: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x785a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x785a20: 0x4d102b  sltu        $v0, $v0, $t5
    ctx->pc = 0x785a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x785a24: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x785A24u;
    {
        const bool branch_taken_0x785a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x785A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785A24u;
        // 0x785a28: 0x140182d  daddu       $v1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785a24) {
            ctx->pc = 0x785988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785988;
        }
    }
    ctx->pc = 0x785A2Cu;
label_785a2c:
    // 0x785a2c: 0x15c0ffd2  bnez        $t6, . + 4 + (-0x2E << 2)
    ctx->pc = 0x785A2Cu;
    {
        const bool branch_taken_0x785a2c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x785A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785A2Cu;
        // 0x785a30: 0x25c4ffff  addiu       $a0, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785a2c) {
            ctx->pc = 0x785978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785978;
        }
    }
    ctx->pc = 0x785A34u;
    // 0x785a34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x785A34u;
    {
        const bool branch_taken_0x785a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x785a34) {
            ctx->pc = 0x785A40u;
            goto label_785a40;
        }
    }
    ctx->pc = 0x785A3Cu;
label_785a3c:
    // 0x785a3c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x785a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_785a40:
    // 0x785a40: 0x15e00041  bnez        $t7, . + 4 + (0x41 << 2)
    ctx->pc = 0x785A40u;
    {
        const bool branch_taken_0x785a40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x785A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785A40u;
        // 0x785a44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785a40) {
            ctx->pc = 0x785B48u;
            goto label_785b48;
        }
    }
    ctx->pc = 0x785A48u;
    // 0x785a48: 0xd1080  sll         $v0, $t5, 2
    ctx->pc = 0x785a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x785a4c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x785a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x785a50: 0x4b7021  addu        $t6, $v0, $t3
    ctx->pc = 0x785a50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x785a54: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x785a54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
label_785a58:
    // 0x785a58: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x785a58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x785a5c: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x785a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x785a60: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x785a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x785a64: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x785a64u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x785a68: 0xadc20000  sw          $v0, 0x0($t6)
    ctx->pc = 0x785a68u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 2));
    // 0x785a6c: 0x20d102b  sltu        $v0, $s0, $t5
    ctx->pc = 0x785a6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x785a70: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x785A70u;
    {
        const bool branch_taken_0x785a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785A70u;
        // 0x785a74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785a70) {
            ctx->pc = 0x785B38u;
            goto label_785b38;
        }
    }
    ctx->pc = 0x785A78u;
    // 0x785a78: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x785a78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785a7c: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x785a7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x785a80: 0x254c0002  addiu       $t4, $t2, 0x2
    ctx->pc = 0x785a80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x785a84: 0x0  nop
    ctx->pc = 0x785a84u;
    // NOP
label_785a88:
    // 0x785a88: 0x18d102b  sltu        $v0, $t4, $t5
    ctx->pc = 0x785a88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x785a8c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x785A8Cu;
    {
        const bool branch_taken_0x785a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785A8Cu;
        // 0x785a90: 0x438c0  sll         $a3, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785a8c) {
            ctx->pc = 0x785AE0u;
            goto label_785ae0;
        }
    }
    ctx->pc = 0x785A94u;
    // 0x785a94: 0xeb4021  addu        $t0, $a3, $t3
    ctx->pc = 0x785a94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x785a98: 0x8d090008  lw          $t1, 0x8($t0)
    ctx->pc = 0x785a98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x785a9c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x785a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x785aa0: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x785aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x785aa4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x785aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x785aa8: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x785aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x785aac: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x785AACu;
    {
        const bool branch_taken_0x785aac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x785AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785AACu;
        // 0x785ab0: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785aac) {
            ctx->pc = 0x785AE4u;
            goto label_785ae4;
        }
    }
    ctx->pc = 0x785AB4u;
    // 0x785ab4: 0xab1821  addu        $v1, $a1, $t3
    ctx->pc = 0x785ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x785ab8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x785ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x785abc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x785abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x785ac0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x785ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x785ac4: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x785AC4u;
    {
        const bool branch_taken_0x785ac4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x785AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785AC4u;
        // 0x785ac8: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785ac4) {
            ctx->pc = 0x785AE8u;
            goto label_785ae8;
        }
    }
    ctx->pc = 0x785ACCu;
    // 0x785acc: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x785accu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
    // 0x785ad0: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x785ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x785ad4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x785AD4u;
    {
        const bool branch_taken_0x785ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785AD4u;
        // 0x785ad8: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785ad4) {
            ctx->pc = 0x785B18u;
            goto label_785b18;
        }
    }
    ctx->pc = 0x785ADCu;
    // 0x785adc: 0x0  nop
    ctx->pc = 0x785adcu;
    // NOP
label_785ae0:
    // 0x785ae0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x785ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_785ae4:
    // 0x785ae4: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x785ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_785ae8:
    // 0x785ae8: 0xab3021  addu        $a2, $a1, $t3
    ctx->pc = 0x785ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x785aec: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x785aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x785af0: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x785af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x785af4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x785af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x785af8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x785af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x785afc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x785afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x785b00: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x785B00u;
    {
        const bool branch_taken_0x785b00 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x785b00) {
            ctx->pc = 0x785B3Cu;
            goto label_785b3c;
        }
    }
    ctx->pc = 0x785B08u;
    // 0x785b08: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x785b08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x785b0c: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x785b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
    // 0x785b10: 0x25440001  addiu       $a0, $t2, 0x1
    ctx->pc = 0x785b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x785b14: 0x0  nop
    ctx->pc = 0x785b14u;
    // NOP
label_785b18:
    // 0x785b18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x785b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x785b1c: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x785b1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785b20: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x785b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x785b24: 0x4d102b  sltu        $v0, $v0, $t5
    ctx->pc = 0x785b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x785b28: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x785B28u;
    {
        const bool branch_taken_0x785b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x785B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785B28u;
        // 0x785b2c: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785b28) {
            ctx->pc = 0x785A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785a88;
        }
    }
    ctx->pc = 0x785B30u;
    // 0x785b30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x785B30u;
    {
        const bool branch_taken_0x785b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x785b30) {
            ctx->pc = 0x785B3Cu;
            goto label_785b3c;
        }
    }
    ctx->pc = 0x785B38u;
label_785b38:
    // 0x785b38: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x785b38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_785b3c:
    // 0x785b3c: 0x11e0ffc6  beqz        $t7, . + 4 + (-0x3A << 2)
    ctx->pc = 0x785B3Cu;
    {
        const bool branch_taken_0x785b3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x785B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785B3Cu;
        // 0x785b40: 0x25cefffc  addiu       $t6, $t6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785b3c) {
            ctx->pc = 0x785A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785a58;
        }
    }
    ctx->pc = 0x785B44u;
    // 0x785b44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x785b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_785b48:
    // 0x785b48: 0xc1e1604  jal         func_785810
    ctx->pc = 0x785B48u;
    SET_GPR_U32(ctx, 31, 0x785B50u);
    ctx->pc = 0x785B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785B48u;
    // 0x785b4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785810u, 0x785B48u, 0x785B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785B50u;
label_785b50:
    // 0x785b50: 0xc1f200a  jal         func_7C8028
    ctx->pc = 0x785B50u;
    SET_GPR_U32(ctx, 31, 0x785B58u);
    ctx->pc = 0x785B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785B50u;
    // 0x785b54: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8028u, 0x785B50u, 0x785B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785B58u;
label_785b58:
    // 0x785b58: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x785b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x785b5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x785b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x785b60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x785b60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x785b64: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x785b64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x785b68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x785b68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x785B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785B6Cu;
        // 0x785b70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785B74u;
    // 0x785b74: 0x0  nop
    ctx->pc = 0x785b74u;
    // NOP
}
