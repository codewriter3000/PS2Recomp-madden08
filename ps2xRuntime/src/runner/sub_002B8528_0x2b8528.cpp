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

// Function: sub_002B8528
// Address: 0x2b8528 - 0x2b8638
void sub_002B8528_0x2b8528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8528_0x2b8528");
#endif

    switch (ctx->pc) {
        case 0x2b855cu: goto label_2b855c;
        case 0x2b8594u: goto label_2b8594;
        case 0x2b859cu: goto label_2b859c;
        case 0x2b85b0u: goto label_2b85b0;
        case 0x2b85c8u: goto label_2b85c8;
        case 0x2b85f0u: goto label_2b85f0;
        case 0x2b860cu: goto label_2b860c;
        case 0x2b861cu: goto label_2b861c;
        default: break;
    }

    ctx->pc = 0x2b8528u;

    // 0x2b8528: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2b8528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2b852c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2b852cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2b8530: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2b8530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2b8534: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b8534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8538: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2b8538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2b853c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b853cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8540: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B8540u;
    {
        const bool branch_taken_0x2b8540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8540u;
        // 0x2b8544: 0xffbf00b0  sd          $ra, 0xB0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8540) {
            ctx->pc = 0x2B8564u;
            goto label_2b8564;
        }
    }
    ctx->pc = 0x2B8548u;
    // 0x2b8548: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b8548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b854c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b854cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8550: 0x24a5daf0  addiu       $a1, $a1, -0x2510
    ctx->pc = 0x2b8550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957808));
    // 0x2b8554: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8554u;
    SET_GPR_U32(ctx, 31, 0x2B855Cu);
    ctx->pc = 0x2B8558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8554u;
    // 0x2b8558: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8554u, 0x2B855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B855Cu;
label_2b855c:
    // 0x2b855c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2B855Cu;
    {
        const bool branch_taken_0x2b855c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B855Cu;
        // 0x2b8560: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b855c) {
            ctx->pc = 0x2B8620u;
            goto label_2b8620;
        }
    }
    ctx->pc = 0x2B8564u;
label_2b8564:
    // 0x2b8564: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x2b8564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b8568: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b8568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b856c: 0x244263c8  addiu       $v0, $v0, 0x63C8
    ctx->pc = 0x2b856cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25544));
    // 0x2b8570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2b8570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b8574: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b8574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b8578: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b857c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2b857cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b8580: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x2b8580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2b8584: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x2b8584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2b8588: 0x24a53bd8  addiu       $a1, $a1, 0x3BD8
    ctx->pc = 0x2b8588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15320));
    // 0x2b858c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B858Cu;
    SET_GPR_U32(ctx, 31, 0x2B8594u);
    ctx->pc = 0x2B8590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B858Cu;
    // 0x2b8590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B858Cu, 0x2B8594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8594u;
label_2b8594:
    // 0x2b8594: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B8594u;
    SET_GPR_U32(ctx, 31, 0x2B859Cu);
    ctx->pc = 0x2B8598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8594u;
    // 0x2b8598: 0x8fa400a4  lw          $a0, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B8594u, 0x2B859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B859Cu;
label_2b859c:
    // 0x2b859c: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x2b859cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b85a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b85a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b85a4: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x2b85a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x2b85a8: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B85A8u;
    SET_GPR_U32(ctx, 31, 0x2B85B0u);
    ctx->pc = 0x2B85ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B85A8u;
    // 0x2b85ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B85A8u, 0x2B85B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B85B0u;
label_2b85b0:
    // 0x2b85b0: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x2b85b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2b85b4: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x2b85b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x2b85b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b85b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b85bc: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x2b85bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2b85c0: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B85C0u;
    SET_GPR_U32(ctx, 31, 0x2B85C8u);
    ctx->pc = 0x2B85C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B85C0u;
    // 0x2b85c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B85C0u, 0x2B85C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B85C8u;
label_2b85c8:
    // 0x2b85c8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x2b85c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b85cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b85ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b85d0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B85D0u;
    {
        const bool branch_taken_0x2b85d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B85D0u;
        // 0x2b85d4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b85d0) {
            ctx->pc = 0x2B85F8u;
            goto label_2b85f8;
        }
    }
    ctx->pc = 0x2B85D8u;
    // 0x2b85d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b85d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b85dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b85dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b85e0: 0x24a53c20  addiu       $a1, $a1, 0x3C20
    ctx->pc = 0x2b85e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15392));
    // 0x2b85e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b85e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b85e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B85E8u;
    SET_GPR_U32(ctx, 31, 0x2B85F0u);
    ctx->pc = 0x2B85ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B85E8u;
    // 0x2b85ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B85E8u, 0x2B85F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B85F0u;
label_2b85f0:
    // 0x2b85f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B85F0u;
    {
        const bool branch_taken_0x2b85f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B85F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B85F0u;
        // 0x2b85f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b85f0) {
            ctx->pc = 0x2B8610u;
            goto label_2b8610;
        }
    }
    ctx->pc = 0x2B85F8u;
label_2b85f8:
    // 0x2b85f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b85f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b85fc: 0x24a53c30  addiu       $a1, $a1, 0x3C30
    ctx->pc = 0x2b85fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15408));
    // 0x2b8600: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b8600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8604: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B8604u;
    SET_GPR_U32(ctx, 31, 0x2B860Cu);
    ctx->pc = 0x2B8608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8604u;
    // 0x2b8608: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B8604u, 0x2B860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B860Cu;
label_2b860c:
    // 0x2b860c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b860cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b8610:
    // 0x2b8610: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b8610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8614: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8614u;
    SET_GPR_U32(ctx, 31, 0x2B861Cu);
    ctx->pc = 0x2B8618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8614u;
    // 0x2b8618: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8614u, 0x2B861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B861Cu;
label_2b861c:
    // 0x2b861c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2b861cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2b8620:
    // 0x2b8620: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2b8620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b8624: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2b8624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b8628: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x2b8628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b862c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B862Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B862Cu;
        // 0x2b8630: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B862Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8634u;
    // 0x2b8634: 0x0  nop
    ctx->pc = 0x2b8634u;
    // NOP
}
