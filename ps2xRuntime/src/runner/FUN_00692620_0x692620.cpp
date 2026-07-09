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

// Function: FUN_00692620
// Address: 0x692620 - 0x6926f0
void FUN_00692620_0x692620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692620_0x692620");
#endif

    switch (ctx->pc) {
        case 0x692690u: goto label_692690;
        case 0x6926a0u: goto label_6926a0;
        case 0x6926b0u: goto label_6926b0;
        case 0x6926d4u: goto label_6926d4;
        default: break;
    }

    ctx->pc = 0x692620u;

    // 0x692620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692624: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692628: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x692628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69262c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x69262cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x692630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692634: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x692634u;
    {
        const bool branch_taken_0x692634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692634u;
        // 0x692638: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692634) {
            ctx->pc = 0x692698u;
            goto label_692698;
        }
    }
    ctx->pc = 0x69263Cu;
    // 0x69263c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x69263cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x692640: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x692640u;
    {
        const bool branch_taken_0x692640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x692640) {
            ctx->pc = 0x692660u;
            goto label_692660;
        }
    }
    ctx->pc = 0x692648u;
    // 0x692648: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69264c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69264cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x692650: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x692650u;
    {
        const bool branch_taken_0x692650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692650u;
        // 0x692654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692650) {
            ctx->pc = 0x692688u;
            goto label_692688;
        }
    }
    ctx->pc = 0x692658u;
    // 0x692658: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x692658u;
    {
        const bool branch_taken_0x692658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692658u;
        // 0x69265c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692658) {
            ctx->pc = 0x6926E4u;
            goto label_6926e4;
        }
    }
    ctx->pc = 0x692660u;
label_692660:
    // 0x692660: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692664: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x692664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x692668: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x692668u;
    {
        const bool branch_taken_0x692668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x692668) {
            ctx->pc = 0x6926A8u;
            goto label_6926a8;
        }
    }
    ctx->pc = 0x692670u;
    // 0x692670: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692674: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x692674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x692678: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x692678u;
    {
        const bool branch_taken_0x692678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692678u;
        // 0x69267c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692678) {
            ctx->pc = 0x6926B8u;
            goto label_6926b8;
        }
    }
    ctx->pc = 0x692680u;
    // 0x692680: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x692680u;
    {
        const bool branch_taken_0x692680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692680u;
        // 0x692684: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692680) {
            ctx->pc = 0x6926E4u;
            goto label_6926e4;
        }
    }
    ctx->pc = 0x692688u;
label_692688:
    // 0x692688: 0xc1a48b4  jal         func_6922D0
    ctx->pc = 0x692688u;
    SET_GPR_U32(ctx, 31, 0x692690u);
    ctx->pc = 0x6922D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6922D0u, 0x692688u, 0x692690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692690u;
label_692690:
    // 0x692690: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x692690u;
    {
        const bool branch_taken_0x692690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692690u;
        // 0x692694: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692690) {
            ctx->pc = 0x6926E0u;
            goto label_6926e0;
        }
    }
    ctx->pc = 0x692698u;
label_692698:
    // 0x692698: 0xc1a48b8  jal         func_6922E0
    ctx->pc = 0x692698u;
    SET_GPR_U32(ctx, 31, 0x6926A0u);
    ctx->pc = 0x6922E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6922E0u, 0x692698u, 0x6926A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6926A0u;
label_6926a0:
    // 0x6926a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6926A0u;
    {
        const bool branch_taken_0x6926a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6926A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6926A0u;
        // 0x6926a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6926a0) {
            ctx->pc = 0x6926E0u;
            goto label_6926e0;
        }
    }
    ctx->pc = 0x6926A8u;
label_6926a8:
    // 0x6926a8: 0xc1a48be  jal         func_6922F8
    ctx->pc = 0x6926A8u;
    SET_GPR_U32(ctx, 31, 0x6926B0u);
    ctx->pc = 0x6922F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6922F8u, 0x6926A8u, 0x6926B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6926B0u;
label_6926b0:
    // 0x6926b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6926B0u;
    {
        const bool branch_taken_0x6926b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6926B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6926B0u;
        // 0x6926b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6926b0) {
            ctx->pc = 0x6926DCu;
            goto label_6926dc;
        }
    }
    ctx->pc = 0x6926B8u;
label_6926b8:
    // 0x6926b8: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x6926b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6926bc: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x6926bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6926c0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6926c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6926c4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x6926c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6926c8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6926c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6926cc: 0xc1a48c2  jal         func_692308
    ctx->pc = 0x6926CCu;
    SET_GPR_U32(ctx, 31, 0x6926D4u);
    ctx->pc = 0x6926D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6926CCu;
    // 0x6926d0: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692308u, 0x6926CCu, 0x6926D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6926D4u;
label_6926d4:
    // 0x6926d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6926D4u;
    {
        const bool branch_taken_0x6926d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6926D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6926D4u;
        // 0x6926d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6926d4) {
            ctx->pc = 0x6926E0u;
            goto label_6926e0;
        }
    }
    ctx->pc = 0x6926DCu;
label_6926dc:
    // 0x6926dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6926dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6926e0:
    // 0x6926e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6926e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6926e4:
    // 0x6926e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6926e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6926e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6926E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6926ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6926E8u;
        // 0x6926ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6926E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6926F0u;
}
