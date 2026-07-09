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

// Function: sub_0033A658
// Address: 0x33a658 - 0x33a718
void sub_0033A658_0x33a658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A658_0x33a658");
#endif

    switch (ctx->pc) {
        case 0x33a658u: goto label_33a658;
        case 0x33a65cu: goto label_33a65c;
        case 0x33a660u: goto label_33a660;
        case 0x33a664u: goto label_33a664;
        case 0x33a668u: goto label_33a668;
        case 0x33a66cu: goto label_33a66c;
        case 0x33a670u: goto label_33a670;
        case 0x33a674u: goto label_33a674;
        case 0x33a678u: goto label_33a678;
        case 0x33a67cu: goto label_33a67c;
        case 0x33a680u: goto label_33a680;
        case 0x33a684u: goto label_33a684;
        case 0x33a688u: goto label_33a688;
        case 0x33a68cu: goto label_33a68c;
        case 0x33a690u: goto label_33a690;
        case 0x33a694u: goto label_33a694;
        case 0x33a698u: goto label_33a698;
        case 0x33a69cu: goto label_33a69c;
        case 0x33a6a0u: goto label_33a6a0;
        case 0x33a6a4u: goto label_33a6a4;
        case 0x33a6a8u: goto label_33a6a8;
        case 0x33a6acu: goto label_33a6ac;
        case 0x33a6b0u: goto label_33a6b0;
        case 0x33a6b4u: goto label_33a6b4;
        case 0x33a6b8u: goto label_33a6b8;
        case 0x33a6bcu: goto label_33a6bc;
        case 0x33a6c0u: goto label_33a6c0;
        case 0x33a6c4u: goto label_33a6c4;
        case 0x33a6c8u: goto label_33a6c8;
        case 0x33a6ccu: goto label_33a6cc;
        case 0x33a6d0u: goto label_33a6d0;
        case 0x33a6d4u: goto label_33a6d4;
        case 0x33a6d8u: goto label_33a6d8;
        case 0x33a6dcu: goto label_33a6dc;
        case 0x33a6e0u: goto label_33a6e0;
        case 0x33a6e4u: goto label_33a6e4;
        case 0x33a6e8u: goto label_33a6e8;
        case 0x33a6ecu: goto label_33a6ec;
        case 0x33a6f0u: goto label_33a6f0;
        case 0x33a6f4u: goto label_33a6f4;
        case 0x33a6f8u: goto label_33a6f8;
        case 0x33a6fcu: goto label_33a6fc;
        case 0x33a700u: goto label_33a700;
        case 0x33a704u: goto label_33a704;
        case 0x33a708u: goto label_33a708;
        case 0x33a70cu: goto label_33a70c;
        case 0x33a710u: goto label_33a710;
        case 0x33a714u: goto label_33a714;
        default: break;
    }

    ctx->pc = 0x33a658u;

label_33a658:
    // 0x33a658: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33a658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33a65c:
    // 0x33a65c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33a660:
    // 0x33a660: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33a660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33a664:
    // 0x33a664: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33a664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33a668:
    // 0x33a668: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33a668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33a66c:
    // 0x33a66c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33a66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33a670:
    // 0x33a670: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33a674:
    // 0x33a674: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x33a674u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33a678:
    // 0x33a678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33a67c:
    // 0x33a67c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x33a67cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33a680:
    // 0x33a680: 0xae020f3c  sw          $v0, 0xF3C($s0)
    ctx->pc = 0x33a680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 2));
label_33a684:
    // 0x33a684: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x33a684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33a688:
    // 0x33a688: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x33a688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_33a68c:
    // 0x33a68c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33a68cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33a690:
    // 0x33a690: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x33a690u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_33a694:
    // 0x33a694: 0xc209d38  jal         func_8274E0
label_33a698:
    if (ctx->pc == 0x33A698u) {
        ctx->pc = 0x33A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A694u;
        // 0x33a698: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A69Cu;
        goto label_33a69c;
    }
    ctx->pc = 0x33A694u;
    SET_GPR_U32(ctx, 31, 0x33A69Cu);
    ctx->pc = 0x33A698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A694u;
    // 0x33a698: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x33A694u, 0x33A69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A69Cu;
label_33a69c:
    // 0x33a69c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33a69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33a6a0:
    // 0x33a6a0: 0xc0ce8fc  jal         func_33A3F0
label_33a6a4:
    if (ctx->pc == 0x33A6A4u) {
        ctx->pc = 0x33A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6A0u;
        // 0x33a6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A6A8u;
        goto label_33a6a8;
    }
    ctx->pc = 0x33A6A0u;
    SET_GPR_U32(ctx, 31, 0x33A6A8u);
    ctx->pc = 0x33A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A6A0u;
    // 0x33a6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33A6A0u, 0x33A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A6A8u;
label_33a6a8:
    // 0x33a6a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_33a6ac:
    if (ctx->pc == 0x33A6ACu) {
        ctx->pc = 0x33A6B0u;
        goto label_33a6b0;
    }
    ctx->pc = 0x33A6A8u;
    {
        const bool branch_taken_0x33a6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a6a8) {
            ctx->pc = 0x33A6CCu;
            goto label_33a6cc;
        }
    }
    ctx->pc = 0x33A6B0u;
label_33a6b0:
    // 0x33a6b0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x33a6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_33a6b4:
    // 0x33a6b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33a6b8:
    // 0x33a6b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33a6bc:
    // 0x33a6bc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x33a6bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_33a6c0:
    // 0x33a6c0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x33a6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_33a6c4:
    // 0x33a6c4: 0x60f809  jalr        $v1
label_33a6c8:
    if (ctx->pc == 0x33A6C8u) {
        ctx->pc = 0x33A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6C4u;
        // 0x33a6c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A6CCu;
        goto label_33a6cc;
    }
    ctx->pc = 0x33A6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33A6CCu);
        ctx->pc = 0x33A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6C4u;
        // 0x33a6c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A6C4u, 0x33A6CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A6CCu;
label_33a6cc:
    // 0x33a6cc: 0xc0ce8da  jal         func_33A368
label_33a6d0:
    if (ctx->pc == 0x33A6D0u) {
        ctx->pc = 0x33A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6CCu;
        // 0x33a6d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A6D4u;
        goto label_33a6d4;
    }
    ctx->pc = 0x33A6CCu;
    SET_GPR_U32(ctx, 31, 0x33A6D4u);
    ctx->pc = 0x33A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A6CCu;
    // 0x33a6d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A368u, 0x33A6CCu, 0x33A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A6D4u;
label_33a6d4:
    // 0x33a6d4: 0x1052fff6  beq         $v0, $s2, . + 4 + (-0xA << 2)
label_33a6d8:
    if (ctx->pc == 0x33A6D8u) {
        ctx->pc = 0x33A6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6D4u;
        // 0x33a6d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A6DCu;
        goto label_33a6dc;
    }
    ctx->pc = 0x33A6D4u;
    {
        const bool branch_taken_0x33a6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x33A6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6D4u;
        // 0x33a6d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a6d4) {
            ctx->pc = 0x33A6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33a6b0;
        }
    }
    ctx->pc = 0x33A6DCu;
label_33a6dc:
    // 0x33a6dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33a6e0:
    // 0x33a6e0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_33a6e4:
    if (ctx->pc == 0x33A6E4u) {
        ctx->pc = 0x33A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6E0u;
        // 0x33a6e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A6E8u;
        goto label_33a6e8;
    }
    ctx->pc = 0x33A6E0u;
    {
        const bool branch_taken_0x33a6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6E0u;
        // 0x33a6e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a6e0) {
            ctx->pc = 0x33A6ECu;
            goto label_33a6ec;
        }
    }
    ctx->pc = 0x33A6E8u;
label_33a6e8:
    // 0x33a6e8: 0xae020f3c  sw          $v0, 0xF3C($s0)
    ctx->pc = 0x33a6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 2));
label_33a6ec:
    // 0x33a6ec: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
label_33a6f0:
    if (ctx->pc == 0x33A6F0u) {
        ctx->pc = 0x33A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6ECu;
        // 0x33a6f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A6F4u;
        goto label_33a6f4;
    }
    ctx->pc = 0x33A6ECu;
    {
        const bool branch_taken_0x33a6ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A6ECu;
        // 0x33a6f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a6ec) {
            ctx->pc = 0x33A6F8u;
            goto label_33a6f8;
        }
    }
    ctx->pc = 0x33A6F4u;
label_33a6f4:
    // 0x33a6f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x33a6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_33a6f8:
    // 0x33a6f8: 0x8e020f3c  lw          $v0, 0xF3C($s0)
    ctx->pc = 0x33a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
label_33a6fc:
    // 0x33a6fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33a6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33a700:
    // 0x33a700: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33a700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33a704:
    // 0x33a704: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33a704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33a708:
    // 0x33a708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33a708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33a70c:
    // 0x33a70c: 0x3e00008  jr          $ra
label_33a710:
    if (ctx->pc == 0x33A710u) {
        ctx->pc = 0x33A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A70Cu;
        // 0x33a710: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A714u;
        goto label_33a714;
    }
    ctx->pc = 0x33A70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A70Cu;
        // 0x33a710: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A714u;
label_33a714:
    // 0x33a714: 0x0  nop
    ctx->pc = 0x33a714u;
    // NOP
}
