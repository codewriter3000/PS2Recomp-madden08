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

// Function: sub_00673548
// Address: 0x673548 - 0x673618
void sub_00673548_0x673548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673548_0x673548");
#endif

    switch (ctx->pc) {
        case 0x673558u: goto label_673558;
        case 0x673570u: goto label_673570;
        case 0x673580u: goto label_673580;
        case 0x67359cu: goto label_67359c;
        default: break;
    }

    ctx->pc = 0x673548u;

    // 0x673548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67354c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67354cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673550: 0xc19c548  jal         func_671520
    ctx->pc = 0x673550u;
    SET_GPR_U32(ctx, 31, 0x673558u);
    ctx->pc = 0x673554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673550u;
    // 0x673554: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x671520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671520u, 0x673550u, 0x673558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673558u;
label_673558:
    // 0x673558: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x673558u;
    {
        const bool branch_taken_0x673558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673558u;
        // 0x67355c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673558) {
            ctx->pc = 0x6735A0u;
            goto label_6735a0;
        }
    }
    ctx->pc = 0x673560u;
    // 0x673560: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x673560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x673564: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x673564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x673568: 0xc18de00  jal         func_637800
    ctx->pc = 0x673568u;
    SET_GPR_U32(ctx, 31, 0x673570u);
    ctx->pc = 0x67356Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673568u;
    // 0x67356c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x673568u, 0x673570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673570u;
label_673570:
    // 0x673570: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x673570u;
    {
        const bool branch_taken_0x673570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673570u;
        // 0x673574: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673570) {
            ctx->pc = 0x6735A0u;
            goto label_6735a0;
        }
    }
    ctx->pc = 0x673578u;
    // 0x673578: 0xc066c70  jal         func_19B1C0
    ctx->pc = 0x673578u;
    SET_GPR_U32(ctx, 31, 0x673580u);
    ctx->pc = 0x19B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B1C0u, 0x673578u, 0x673580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673580u;
label_673580:
    // 0x673580: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x673580u;
    {
        const bool branch_taken_0x673580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673580u;
        // 0x673584: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673580) {
            ctx->pc = 0x6735A0u;
            goto label_6735a0;
        }
    }
    ctx->pc = 0x673588u;
    // 0x673588: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67358c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67358cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673590: 0x24a568c8  addiu       $a1, $a1, 0x68C8
    ctx->pc = 0x673590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26824));
    // 0x673594: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673594u;
    SET_GPR_U32(ctx, 31, 0x67359Cu);
    ctx->pc = 0x673598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673594u;
    // 0x673598: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673594u, 0x67359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67359Cu;
label_67359c:
    // 0x67359c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67359cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6735a0:
    // 0x6735a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6735A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6735A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6735A0u;
        // 0x6735a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6735A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6735A8u;
    // 0x6735a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6735a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6735ac: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6735ACu;
    {
        const bool branch_taken_0x6735ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6735B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6735ACu;
        // 0x6735b0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6735ac) {
            ctx->pc = 0x6735C4u;
            goto label_6735c4;
        }
    }
    ctx->pc = 0x6735B4u;
    // 0x6735b4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6735B4u;
    {
        const bool branch_taken_0x6735b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6735B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6735B4u;
        // 0x6735b8: 0x2482fc1f  addiu       $v0, $a0, -0x3E1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966303));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6735b4) {
            ctx->pc = 0x6735D0u;
            goto label_6735d0;
        }
    }
    ctx->pc = 0x6735BCu;
    // 0x6735bc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6735BCu;
    {
        const bool branch_taken_0x6735bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6735C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6735BCu;
        // 0x6735c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6735bc) {
            ctx->pc = 0x6735ECu;
            goto label_6735ec;
        }
    }
    ctx->pc = 0x6735C4u;
label_6735c4:
    // 0x6735c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6735c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6735c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6735C8u;
    {
        const bool branch_taken_0x6735c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6735CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6735C8u;
        // 0x6735cc: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6735c8) {
            ctx->pc = 0x6735D8u;
            goto label_6735d8;
        }
    }
    ctx->pc = 0x6735D0u;
label_6735d0:
    // 0x6735d0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6735d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6735d4: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x6735d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
label_6735d8:
    // 0x6735d8: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x6735d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x6735dc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6735dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6735e0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x6735e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x6735e4: 0x2482fc1f  addiu       $v0, $a0, -0x3E1
    ctx->pc = 0x6735e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966303));
    // 0x6735e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6735e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6735ec:
    // 0x6735ec: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x6735ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x6735f0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6735F0u;
    {
        const bool branch_taken_0x6735f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6735f0) {
            ctx->pc = 0x67360Cu;
            goto label_67360c;
        }
    }
    ctx->pc = 0x6735F8u;
    // 0x6735f8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x6735f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6735fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6735fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x673600: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x673600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x673604: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x673604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x673608: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x673608u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_67360c:
    // 0x67360c: 0x3e00008  jr          $ra
    ctx->pc = 0x67360Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67360Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673614u;
    // 0x673614: 0x0  nop
    ctx->pc = 0x673614u;
    // NOP
}
