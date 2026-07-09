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

// Function: sub_001D85C8
// Address: 0x1d85c8 - 0x1d86c0
void sub_001D85C8_0x1d85c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D85C8_0x1d85c8");
#endif

    switch (ctx->pc) {
        case 0x1d85f8u: goto label_1d85f8;
        case 0x1d860cu: goto label_1d860c;
        case 0x1d861cu: goto label_1d861c;
        case 0x1d8638u: goto label_1d8638;
        case 0x1d8650u: goto label_1d8650;
        case 0x1d866cu: goto label_1d866c;
        case 0x1d8688u: goto label_1d8688;
        case 0x1d8698u: goto label_1d8698;
        case 0x1d86a8u: goto label_1d86a8;
        default: break;
    }

    ctx->pc = 0x1d85c8u;

    // 0x1d85c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d85c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d85cc: 0x9383d800  lbu         $v1, -0x2800($gp)
    ctx->pc = 0x1d85ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957056)));
    // 0x1d85d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d85d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d85d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d85d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d85d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d85d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d85dc: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D85DCu;
    {
        const bool branch_taken_0x1d85dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D85DCu;
        // 0x1d85e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d85dc) {
            ctx->pc = 0x1D8614u;
            goto label_1d8614;
        }
    }
    ctx->pc = 0x1D85E4u;
    // 0x1d85e4: 0x9382d801  lbu         $v0, -0x27FF($gp)
    ctx->pc = 0x1d85e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957057)));
    // 0x1d85e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D85E8u;
    {
        const bool branch_taken_0x1d85e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d85e8) {
            ctx->pc = 0x1D8620u;
            goto label_1d8620;
        }
    }
    ctx->pc = 0x1D85F0u;
    // 0x1d85f0: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1D85F0u;
    SET_GPR_U32(ctx, 31, 0x1D85F8u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1D85F0u, 0x1D85F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85F8u;
label_1d85f8:
    // 0x1d85f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d85f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d85fc: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D85FCu;
    {
        const bool branch_taken_0x1d85fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D85FCu;
        // 0x1d8600: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d85fc) {
            ctx->pc = 0x1D8640u;
            goto label_1d8640;
        }
    }
    ctx->pc = 0x1D8604u;
    // 0x1d8604: 0xc074b7a  jal         func_1D2DE8
    ctx->pc = 0x1D8604u;
    SET_GPR_U32(ctx, 31, 0x1D860Cu);
    ctx->pc = 0x1D8608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8604u;
    // 0x1d8608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE8u, 0x1D8604u, 0x1D860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D860Cu;
label_1d860c:
    // 0x1d860c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D860Cu;
    {
        const bool branch_taken_0x1d860c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D860Cu;
        // 0x1d8610: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d860c) {
            ctx->pc = 0x1D8620u;
            goto label_1d8620;
        }
    }
    ctx->pc = 0x1D8614u;
label_1d8614:
    // 0x1d8614: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1D8614u;
    SET_GPR_U32(ctx, 31, 0x1D861Cu);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1D8614u, 0x1D861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D861Cu;
label_1d861c:
    // 0x1d861c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d861cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d8620:
    // 0x1d8620: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8620u;
    {
        const bool branch_taken_0x1d8620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8620u;
        // 0x1d8624: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8620) {
            ctx->pc = 0x1D8640u;
            goto label_1d8640;
        }
    }
    ctx->pc = 0x1D8628u;
    // 0x1d8628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d862c: 0x24a578b8  addiu       $a1, $a1, 0x78B8
    ctx->pc = 0x1d862cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30904));
    // 0x1d8630: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8630u;
    SET_GPR_U32(ctx, 31, 0x1D8638u);
    ctx->pc = 0x1D8634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8630u;
    // 0x1d8634: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8630u, 0x1D8638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8638u;
label_1d8638:
    // 0x1d8638: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8638u;
    {
        const bool branch_taken_0x1d8638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8638u;
        // 0x1d863c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8638) {
            ctx->pc = 0x1D8650u;
            goto label_1d8650;
        }
    }
    ctx->pc = 0x1D8640u;
label_1d8640:
    // 0x1d8640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8644: 0x24a578b8  addiu       $a1, $a1, 0x78B8
    ctx->pc = 0x1d8644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30904));
    // 0x1d8648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8648u;
    SET_GPR_U32(ctx, 31, 0x1D8650u);
    ctx->pc = 0x1D864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8648u;
    // 0x1d864c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8648u, 0x1D8650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8650u;
label_1d8650:
    // 0x1d8650: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8650u;
    {
        const bool branch_taken_0x1d8650 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8650u;
        // 0x1d8654: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8650) {
            ctx->pc = 0x1D8674u;
            goto label_1d8674;
        }
    }
    ctx->pc = 0x1D8658u;
    // 0x1d8658: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1d8658u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1d865c: 0x24a578e0  addiu       $a1, $a1, 0x78E0
    ctx->pc = 0x1d865cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30944));
    // 0x1d8660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8664u;
    SET_GPR_U32(ctx, 31, 0x1D866Cu);
    ctx->pc = 0x1D8668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8664u;
    // 0x1d8668: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8664u, 0x1D866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D866Cu;
label_1d866c:
    // 0x1d866c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D866Cu;
    {
        const bool branch_taken_0x1d866c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D866Cu;
        // 0x1d8670: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d866c) {
            ctx->pc = 0x1D8688u;
            goto label_1d8688;
        }
    }
    ctx->pc = 0x1D8674u;
label_1d8674:
    // 0x1d8674: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1d8674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1d8678: 0x24a578e0  addiu       $a1, $a1, 0x78E0
    ctx->pc = 0x1d8678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30944));
    // 0x1d867c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d867cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8680u;
    SET_GPR_U32(ctx, 31, 0x1D8688u);
    ctx->pc = 0x1D8684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8680u;
    // 0x1d8684: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8680u, 0x1D8688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8688u;
label_1d8688:
    // 0x1d8688: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8688u;
    {
        const bool branch_taken_0x1d8688 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8688) {
            ctx->pc = 0x1D86A0u;
            goto label_1d86a0;
        }
    }
    ctx->pc = 0x1D8690u;
    // 0x1d8690: 0xc075310  jal         func_1D4C40
    ctx->pc = 0x1D8690u;
    SET_GPR_U32(ctx, 31, 0x1D8698u);
    ctx->pc = 0x1D4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C40u, 0x1D8690u, 0x1D8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8698u;
label_1d8698:
    // 0x1d8698: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8698u;
    {
        const bool branch_taken_0x1d8698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8698u;
        // 0x1d869c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8698) {
            ctx->pc = 0x1D86A8u;
            goto label_1d86a8;
        }
    }
    ctx->pc = 0x1D86A0u;
label_1d86a0:
    // 0x1d86a0: 0xc075310  jal         func_1D4C40
    ctx->pc = 0x1D86A0u;
    SET_GPR_U32(ctx, 31, 0x1D86A8u);
    ctx->pc = 0x1D4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C40u, 0x1D86A0u, 0x1D86A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86A8u;
label_1d86a8:
    // 0x1d86a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d86a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d86acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d86b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d86b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d86b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D86B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D86B4u;
        // 0x1d86b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D86B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D86BCu;
    // 0x1d86bc: 0x0  nop
    ctx->pc = 0x1d86bcu;
    // NOP
}
