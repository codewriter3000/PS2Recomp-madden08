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

// Function: FUN_00274448
// Address: 0x274448 - 0x274520
void FUN_00274448_0x274448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00274448_0x274448");
#endif

    switch (ctx->pc) {
        case 0x274464u: goto label_274464;
        case 0x27447cu: goto label_27447c;
        case 0x27448cu: goto label_27448c;
        case 0x2744a8u: goto label_2744a8;
        case 0x27450cu: goto label_27450c;
        default: break;
    }

    ctx->pc = 0x274448u;

    // 0x274448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x274448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27444c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x27444cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x274450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x274450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x274454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x274454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x274458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27445c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x27445Cu;
    SET_GPR_U32(ctx, 31, 0x274464u);
    ctx->pc = 0x274460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27445Cu;
    // 0x274460: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x27445Cu, 0x274464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274464u;
label_274464:
    // 0x274464: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x274464u;
    {
        const bool branch_taken_0x274464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274464u;
        // 0x274468: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274464) {
            ctx->pc = 0x2744E0u;
            goto label_2744e0;
        }
    }
    ctx->pc = 0x27446Cu;
    // 0x27446c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27446Cu;
    {
        const bool branch_taken_0x27446c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x274470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27446Cu;
        // 0x274470: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27446c) {
            ctx->pc = 0x274490u;
            goto label_274490;
        }
    }
    ctx->pc = 0x274474u;
    // 0x274474: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x274474u;
    SET_GPR_U32(ctx, 31, 0x27447Cu);
    ctx->pc = 0x274478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274474u;
    // 0x274478: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x274474u, 0x27447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27447Cu;
label_27447c:
    // 0x27447c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x27447cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x274480: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x274480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274484: 0xc0709da  jal         func_1C2768
    ctx->pc = 0x274484u;
    SET_GPR_U32(ctx, 31, 0x27448Cu);
    ctx->pc = 0x274488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274484u;
    // 0x274488: 0x24a51298  addiu       $a1, $a1, 0x1298 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2768u, 0x274484u, 0x27448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27448Cu;
label_27448c:
    // 0x27448c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27448cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_274490:
    // 0x274490: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x274490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x274494: 0x24671298  addiu       $a3, $v1, 0x1298
    ctx->pc = 0x274494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4760));
    // 0x274498: 0xaf80f088  sw          $zero, -0xF78($gp)
    ctx->pc = 0x274498u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963336), GPR_U32(ctx, 0));
    // 0x27449c: 0x24481300  addiu       $t0, $v0, 0x1300
    ctx->pc = 0x27449cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
    // 0x2744a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2744a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2744a4: 0x0  nop
    ctx->pc = 0x2744a4u;
    // NOP
label_2744a8:
    // 0x2744a8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2744a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2744ac: 0x8f85f088  lw          $a1, -0xF78($gp)
    ctx->pc = 0x2744acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963336)));
    // 0x2744b0: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x2744b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2744b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2744b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2744b8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2744b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2744bc: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x2744bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2744c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2744c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2744c4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2744c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2744c8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2744c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2744cc: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x2744ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2744d0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2744D0u;
    {
        const bool branch_taken_0x2744d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2744D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2744D0u;
        // 0x2744d4: 0xaf85f088  sw          $a1, -0xF78($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963336), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2744d0) {
            ctx->pc = 0x2744A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2744a8;
        }
    }
    ctx->pc = 0x2744D8u;
    // 0x2744d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2744D8u;
    {
        const bool branch_taken_0x2744d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2744DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2744D8u;
        // 0x2744dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2744d8) {
            ctx->pc = 0x274510u;
            goto label_274510;
        }
    }
    ctx->pc = 0x2744E0u;
label_2744e0:
    // 0x2744e0: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2744E0u;
    {
        const bool branch_taken_0x2744e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2744E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2744E0u;
        // 0x2744e4: 0x3c060094  lui         $a2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2744e0) {
            ctx->pc = 0x27450Cu;
            goto label_27450c;
        }
    }
    ctx->pc = 0x2744E8u;
    // 0x2744e8: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x2744e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x2744ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2744ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2744f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2744f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2744f4: 0x24c61298  addiu       $a2, $a2, 0x1298
    ctx->pc = 0x2744f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4760));
    // 0x2744f8: 0x24e71300  addiu       $a3, $a3, 0x1300
    ctx->pc = 0x2744f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4864));
    // 0x2744fc: 0x2789f088  addiu       $t1, $gp, -0xF78
    ctx->pc = 0x2744fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963336));
    // 0x274500: 0x278af08c  addiu       $t2, $gp, -0xF74
    ctx->pc = 0x274500u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963340));
    // 0x274504: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x274504u;
    SET_GPR_U32(ctx, 31, 0x27450Cu);
    ctx->pc = 0x274508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274504u;
    // 0x274508: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x274504u, 0x27450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27450Cu;
label_27450c:
    // 0x27450c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x27450cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_274510:
    // 0x274510: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x274510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274514: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x274514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274518: 0x3e00008  jr          $ra
    ctx->pc = 0x274518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274518u;
        // 0x27451c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274520u;
}
