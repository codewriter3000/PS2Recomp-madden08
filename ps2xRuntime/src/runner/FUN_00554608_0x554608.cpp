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

// Function: FUN_00554608
// Address: 0x554608 - 0x5546a0
void FUN_00554608_0x554608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554608_0x554608");
#endif

    switch (ctx->pc) {
        case 0x554628u: goto label_554628;
        case 0x554638u: goto label_554638;
        case 0x554640u: goto label_554640;
        case 0x55464cu: goto label_55464c;
        case 0x55465cu: goto label_55465c;
        case 0x554664u: goto label_554664;
        case 0x554674u: goto label_554674;
        default: break;
    }

    ctx->pc = 0x554608u;

    // 0x554608: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x554608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55460c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x55460cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x554610: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x554610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x554614: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x554614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x554618: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x554618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55461c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55461cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554620: 0xc15502a  jal         func_5540A8
    ctx->pc = 0x554620u;
    SET_GPR_U32(ctx, 31, 0x554628u);
    ctx->pc = 0x554624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554620u;
    // 0x554624: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5540A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5540A8u, 0x554620u, 0x554628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554628u;
label_554628:
    // 0x554628: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x554628u;
    {
        const bool branch_taken_0x554628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554628u;
        // 0x55462c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554628) {
            ctx->pc = 0x554688u;
            goto label_554688;
        }
    }
    ctx->pc = 0x554630u;
    // 0x554630: 0x92120001  lbu         $s2, 0x1($s0)
    ctx->pc = 0x554630u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x554634: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x554634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_554638:
    // 0x554638: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x554638u;
    SET_GPR_U32(ctx, 31, 0x554640u);
    ctx->pc = 0x55463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554638u;
    // 0x55463c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x554638u, 0x554640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554640u;
label_554640:
    // 0x554640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x554640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554644: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x554644u;
    SET_GPR_U32(ctx, 31, 0x55464Cu);
    ctx->pc = 0x554648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554644u;
    // 0x554648: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x554644u, 0x55464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55464Cu;
label_55464c:
    // 0x55464c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55464cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554650: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554654: 0xc155126  jal         func_554498
    ctx->pc = 0x554654u;
    SET_GPR_U32(ctx, 31, 0x55465Cu);
    ctx->pc = 0x554658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554654u;
    // 0x554658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x554654u, 0x55465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55465Cu;
label_55465c:
    // 0x55465c: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x55465Cu;
    SET_GPR_U32(ctx, 31, 0x554664u);
    ctx->pc = 0x554660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55465Cu;
    // 0x554660: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x55465Cu, 0x554664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554664u;
label_554664:
    // 0x554664: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x554664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x554668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55466c: 0xc155126  jal         func_554498
    ctx->pc = 0x55466Cu;
    SET_GPR_U32(ctx, 31, 0x554674u);
    ctx->pc = 0x554670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55466Cu;
    // 0x554670: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x55466Cu, 0x554674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554674u;
label_554674:
    // 0x554674: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x554674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x554678: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x554678u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x55467c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x55467cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x554680: 0x5460ffed  bnel        $v1, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x554680u;
    {
        const bool branch_taken_0x554680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x554680) {
            ctx->pc = 0x554684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554680u;
            // 0x554684: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554638;
        }
    }
    ctx->pc = 0x554688u;
label_554688:
    // 0x554688: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x554688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55468c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55468cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x554690: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x554690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554698: 0x3e00008  jr          $ra
    ctx->pc = 0x554698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554698u;
        // 0x55469c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5546A0u;
}
