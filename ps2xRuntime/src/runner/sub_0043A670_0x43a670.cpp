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

// Function: sub_0043A670
// Address: 0x43a670 - 0x43a750
void sub_0043A670_0x43a670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043A670_0x43a670");
#endif

    switch (ctx->pc) {
        case 0x43a6d8u: goto label_43a6d8;
        case 0x43a6e0u: goto label_43a6e0;
        case 0x43a6ecu: goto label_43a6ec;
        case 0x43a6f4u: goto label_43a6f4;
        case 0x43a700u: goto label_43a700;
        case 0x43a710u: goto label_43a710;
        case 0x43a72cu: goto label_43a72c;
        default: break;
    }

    ctx->pc = 0x43a670u;

    // 0x43a670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x43a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43a674: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a678: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x43a678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43a67c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43a67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43a680: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43a680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43a684: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43a684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a688: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43a688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43a68c: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x43A68Cu;
    {
        const bool branch_taken_0x43a68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A68Cu;
        // 0x43a690: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a68c) {
            ctx->pc = 0x43A708u;
            goto label_43a708;
        }
    }
    ctx->pc = 0x43A694u;
    // 0x43a694: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43a694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43a698: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A698u;
    {
        const bool branch_taken_0x43a698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43a698) {
            ctx->pc = 0x43A6B8u;
            goto label_43a6b8;
        }
    }
    ctx->pc = 0x43A6A0u;
    // 0x43a6a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a6a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43a6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43a6a8: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x43A6A8u;
    {
        const bool branch_taken_0x43a6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A6A8u;
        // 0x43a6ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a6a8) {
            ctx->pc = 0x43A718u;
            goto label_43a718;
        }
    }
    ctx->pc = 0x43A6B0u;
    // 0x43a6b0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x43A6B0u;
    {
        const bool branch_taken_0x43a6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A6B0u;
        // 0x43a6b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a6b0) {
            ctx->pc = 0x43A73Cu;
            goto label_43a73c;
        }
    }
    ctx->pc = 0x43A6B8u;
label_43a6b8:
    // 0x43a6b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a6bc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43a6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43a6c0: 0x1482001d  bne         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x43A6C0u;
    {
        const bool branch_taken_0x43a6c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x43A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A6C0u;
        // 0x43a6c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a6c0) {
            ctx->pc = 0x43A738u;
            goto label_43a738;
        }
    }
    ctx->pc = 0x43A6C8u;
    // 0x43a6c8: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x43a6c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43a6cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43a6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a6d0: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x43A6D0u;
    SET_GPR_U32(ctx, 31, 0x43A6D8u);
    ctx->pc = 0x43A6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A6D0u;
    // 0x43a6d4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x43A6D0u, 0x43A6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A6D8u;
label_43a6d8:
    // 0x43a6d8: 0xc10ed1c  jal         func_43B470
    ctx->pc = 0x43A6D8u;
    SET_GPR_U32(ctx, 31, 0x43A6E0u);
    ctx->pc = 0x43B470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B470u, 0x43A6D8u, 0x43A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A6E0u;
label_43a6e0:
    // 0x43a6e0: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x43a6e0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43a6e4: 0xc10ed28  jal         func_43B4A0
    ctx->pc = 0x43A6E4u;
    SET_GPR_U32(ctx, 31, 0x43A6ECu);
    ctx->pc = 0x43A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A6E4u;
    // 0x43a6e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B4A0u, 0x43A6E4u, 0x43A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A6ECu;
label_43a6ec:
    // 0x43a6ec: 0xc10ed1c  jal         func_43B470
    ctx->pc = 0x43A6ECu;
    SET_GPR_U32(ctx, 31, 0x43A6F4u);
    ctx->pc = 0x43B470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B470u, 0x43A6ECu, 0x43A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A6F4u;
label_43a6f4:
    // 0x43a6f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43a6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a6f8: 0xc10ed20  jal         func_43B480
    ctx->pc = 0x43A6F8u;
    SET_GPR_U32(ctx, 31, 0x43A700u);
    ctx->pc = 0x43A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A6F8u;
    // 0x43a6fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B480u, 0x43A6F8u, 0x43A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A700u;
label_43a700:
    // 0x43a700: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x43A700u;
    {
        const bool branch_taken_0x43a700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A700u;
        // 0x43a704: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a700) {
            ctx->pc = 0x43A738u;
            goto label_43a738;
        }
    }
    ctx->pc = 0x43A708u;
label_43a708:
    // 0x43a708: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x43A708u;
    SET_GPR_U32(ctx, 31, 0x43A710u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x43A708u, 0x43A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A710u;
label_43a710:
    // 0x43a710: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x43A710u;
    {
        const bool branch_taken_0x43a710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A710u;
        // 0x43a714: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a710) {
            ctx->pc = 0x43A734u;
            goto label_43a734;
        }
    }
    ctx->pc = 0x43A718u;
label_43a718:
    // 0x43a718: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x43a718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43a71c: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x43a71cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43a720: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43a720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a724: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x43A724u;
    SET_GPR_U32(ctx, 31, 0x43A72Cu);
    ctx->pc = 0x43A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A724u;
    // 0x43a728: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x43A724u, 0x43A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A72Cu;
label_43a72c:
    // 0x43a72c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43A72Cu;
    {
        const bool branch_taken_0x43a72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A72Cu;
        // 0x43a730: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a72c) {
            ctx->pc = 0x43A738u;
            goto label_43a738;
        }
    }
    ctx->pc = 0x43A734u;
label_43a734:
    // 0x43a734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43a738:
    // 0x43a738: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43a738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_43a73c:
    // 0x43a73c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43a73cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43a740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43a740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43a744: 0x3e00008  jr          $ra
    ctx->pc = 0x43A744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A744u;
        // 0x43a748: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A74Cu;
    // 0x43a74c: 0x0  nop
    ctx->pc = 0x43a74cu;
    // NOP
}
