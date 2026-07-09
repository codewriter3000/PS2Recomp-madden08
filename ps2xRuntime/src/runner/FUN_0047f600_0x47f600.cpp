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

// Function: FUN_0047f600
// Address: 0x47f600 - 0x47f6f8
void FUN_0047f600_0x47f600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047f600_0x47f600");
#endif

    switch (ctx->pc) {
        case 0x47f630u: goto label_47f630;
        case 0x47f650u: goto label_47f650;
        case 0x47f664u: goto label_47f664;
        case 0x47f6a8u: goto label_47f6a8;
        case 0x47f6b0u: goto label_47f6b0;
        case 0x47f6c4u: goto label_47f6c4;
        case 0x47f6ccu: goto label_47f6cc;
        default: break;
    }

    ctx->pc = 0x47f600u;

    // 0x47f600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47f600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47f604: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47f604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47f608: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47f608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47f60c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47f60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f610: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x47f610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x47f614: 0x2411fffe  addiu       $s1, $zero, -0x2
    ctx->pc = 0x47f614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47f618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x47f618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x47f61c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x47f61cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47f620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47f624: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x47f624u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f628: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f62c: 0x0  nop
    ctx->pc = 0x47f62cu;
    // NOP
label_47f630:
    // 0x47f630: 0x2122004  sllv        $a0, $s2, $s0
    ctx->pc = 0x47f630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 16) & 0x1F));
    // 0x47f634: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x47f634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x47f638: 0x8c437d48  lw          $v1, 0x7D48($v0)
    ctx->pc = 0x47f638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32072)));
    // 0x47f63c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x47f63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x47f640: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x47F640u;
    {
        const bool branch_taken_0x47f640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x47f640) {
            ctx->pc = 0x47F65Cu;
            goto label_47f65c;
        }
    }
    ctx->pc = 0x47F648u;
    // 0x47f648: 0xc162962  jal         func_58A588
    ctx->pc = 0x47F648u;
    SET_GPR_U32(ctx, 31, 0x47F650u);
    ctx->pc = 0x47F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F648u;
    // 0x47f64c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47F648u, 0x47F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F650u;
label_47f650:
    // 0x47f650: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47f650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47f654: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x47F654u;
    {
        const bool branch_taken_0x47f654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F654u;
        // 0x47f658: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f654) {
            ctx->pc = 0x47F66Cu;
            goto label_47f66c;
        }
    }
    ctx->pc = 0x47F65Cu;
label_47f65c:
    // 0x47f65c: 0xc162962  jal         func_58A588
    ctx->pc = 0x47F65Cu;
    SET_GPR_U32(ctx, 31, 0x47F664u);
    ctx->pc = 0x47F660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F65Cu;
    // 0x47f660: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47F65Cu, 0x47F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F664u;
label_47f664:
    // 0x47f664: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47f664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47f668: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x47f668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_47f66c:
    // 0x47f66c: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x47f66cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x47f670: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x47f670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x47f674: 0x2a020016  slti        $v0, $s0, 0x16
    ctx->pc = 0x47f674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x47f678: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x47F678u;
    {
        const bool branch_taken_0x47f678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F678u;
        // 0x47f67c: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f678) {
            ctx->pc = 0x47F630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f630;
        }
    }
    ctx->pc = 0x47F680u;
    // 0x47f680: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47f680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f684: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x47f684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f688: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x47f688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x47f68c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x47f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x47f690: 0x8c627d48  lw          $v0, 0x7D48($v1)
    ctx->pc = 0x47f690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32072)));
    // 0x47f694: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x47f694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x47f698: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47F698u;
    {
        const bool branch_taken_0x47f698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47f698) {
            ctx->pc = 0x47F6BCu;
            goto label_47f6bc;
        }
    }
    ctx->pc = 0x47F6A0u;
    // 0x47f6a0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47F6A0u;
    SET_GPR_U32(ctx, 31, 0x47F6A8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47F6A0u, 0x47F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F6A8u;
label_47f6a8:
    // 0x47f6a8: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47F6A8u;
    SET_GPR_U32(ctx, 31, 0x47F6B0u);
    ctx->pc = 0x47F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F6A8u;
    // 0x47f6ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47F6A8u, 0x47F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F6B0u;
label_47f6b0:
    // 0x47f6b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47f6b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x47F6B4u;
    {
        const bool branch_taken_0x47f6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F6B4u;
        // 0x47f6b8: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f6b4) {
            ctx->pc = 0x47F6D8u;
            goto label_47f6d8;
        }
    }
    ctx->pc = 0x47F6BCu;
label_47f6bc:
    // 0x47f6bc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47F6BCu;
    SET_GPR_U32(ctx, 31, 0x47F6C4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47F6BCu, 0x47F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F6C4u;
label_47f6c4:
    // 0x47f6c4: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47F6C4u;
    SET_GPR_U32(ctx, 31, 0x47F6CCu);
    ctx->pc = 0x47F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F6C4u;
    // 0x47f6c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47F6C4u, 0x47F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F6CCu;
label_47f6cc:
    // 0x47f6cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47f6d0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x47f6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47f6d4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x47f6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_47f6d8:
    // 0x47f6d8: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x47f6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x47f6dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47f6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47f6e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47f6e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47f6e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47f6e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47f6e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x47f6e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47f6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47f6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47f6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x47F6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F6F0u;
        // 0x47f6f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F6F8u;
}
