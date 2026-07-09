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

// Function: sub_006EC600
// Address: 0x6ec600 - 0x6ec6e8
void sub_006EC600_0x6ec600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EC600_0x6ec600");
#endif

    switch (ctx->pc) {
        case 0x6ec648u: goto label_6ec648;
        case 0x6ec668u: goto label_6ec668;
        case 0x6ec698u: goto label_6ec698;
        default: break;
    }

    ctx->pc = 0x6ec600u;

    // 0x6ec600: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6ec600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6ec604: 0x240607ff  addiu       $a2, $zero, 0x7FF
    ctx->pc = 0x6ec604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x6ec608: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6ec608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6ec60c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6ec60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6ec610: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ec610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec614: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ec614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec618: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x6ec618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
    // 0x6ec61c: 0x3c044c41  lui         $a0, 0x4C41
    ctx->pc = 0x6ec61cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19521 << 16));
    // 0x6ec620: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6ec620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6ec624: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6ec624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6ec628: 0x34845350  ori         $a0, $a0, 0x5350
    ctx->pc = 0x6ec628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21328);
    // 0x6ec62c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6ec62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6ec630: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6ec630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6ec634: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6ec634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6ec638: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ec638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec63c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ec63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ec640: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6EC640u;
    SET_GPR_U32(ctx, 31, 0x6EC648u);
    ctx->pc = 0x6EC644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC640u;
    // 0x6ec644: 0x3c15008f  lui         $s5, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6EC640u, 0x6EC648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC648u;
label_6ec648:
    // 0x6ec648: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6ec648u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ec64c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6ec64cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec650: 0x261015f7  addiu       $s0, $s0, 0x15F7
    ctx->pc = 0x6ec650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5623));
    // 0x6ec654: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6ec654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ec658: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x6ec658u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6ec65c: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x6ec65cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6ec660: 0x9230fffd  lbu         $s0, -0x3($s1)
    ctx->pc = 0x6ec660u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967293)));
    // 0x6ec664: 0x0  nop
    ctx->pc = 0x6ec664u;
    // NOP
label_6ec668:
    // 0x6ec668: 0x324800ff  andi        $t0, $s2, 0xFF
    ctx->pc = 0x6ec668u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6ec66c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x6ec66cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6ec670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec674: 0x922afffe  lbu         $t2, -0x2($s1)
    ctx->pc = 0x6ec674u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967294)));
    // 0x6ec678: 0x3209007f  andi        $t1, $s0, 0x7F
    ctx->pc = 0x6ec678u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)127);
    // 0x6ec67c: 0x922bffff  lbu         $t3, -0x1($s1)
    ctx->pc = 0x6ec67cu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    // 0x6ec680: 0x26a5ee28  addiu       $a1, $s5, -0x11D8
    ctx->pc = 0x6ec680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962728));
    // 0x6ec684: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec688: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ec688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec68c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ec68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ec690: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC690u;
    SET_GPR_U32(ctx, 31, 0x6EC698u);
    ctx->pc = 0x6EC694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC690u;
    // 0x6ec694: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC690u, 0x6EC698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC698u;
label_6ec698:
    // 0x6ec698: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ec698u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec69c: 0x32100080  andi        $s0, $s0, 0x80
    ctx->pc = 0x6ec69cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x6ec6a0: 0x282180a  movz        $v1, $s4, $v0
    ctx->pc = 0x6ec6a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
    // 0x6ec6a4: 0x10180b  movn        $v1, $zero, $s0
    ctx->pc = 0x6ec6a4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x6ec6a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EC6A8u;
    {
        const bool branch_taken_0x6ec6a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC6A8u;
        // 0x6ec6ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec6a8) {
            ctx->pc = 0x6EC6BCu;
            goto label_6ec6bc;
        }
    }
    ctx->pc = 0x6EC6B0u;
    // 0x6ec6b0: 0x2a420009  slti        $v0, $s2, 0x9
    ctx->pc = 0x6ec6b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x6ec6b4: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6EC6B4u;
    {
        const bool branch_taken_0x6ec6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ec6b4) {
            ctx->pc = 0x6EC6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EC6B4u;
            // 0x6ec6b8: 0x9230fffd  lbu         $s0, -0x3($s1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967293)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EC668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ec668;
        }
    }
    ctx->pc = 0x6EC6BCu;
label_6ec6bc:
    // 0x6ec6bc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6ec6bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec6c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6ec6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ec6c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6ec6c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ec6c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6ec6c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ec6cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6ec6ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ec6d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6ec6d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ec6d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6ec6d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ec6d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ec6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ec6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC6DCu;
        // 0x6ec6e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC6E4u;
    // 0x6ec6e4: 0x0  nop
    ctx->pc = 0x6ec6e4u;
    // NOP
}
