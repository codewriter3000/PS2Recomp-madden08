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

// Function: FUN_00275068
// Address: 0x275068 - 0x275100
void FUN_00275068_0x275068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275068_0x275068");
#endif

    switch (ctx->pc) {
        case 0x27508cu: goto label_27508c;
        case 0x275094u: goto label_275094;
        case 0x2750a0u: goto label_2750a0;
        case 0x2750acu: goto label_2750ac;
        case 0x2750b4u: goto label_2750b4;
        case 0x2750c8u: goto label_2750c8;
        case 0x2750d0u: goto label_2750d0;
        case 0x2750d8u: goto label_2750d8;
        case 0x2750ecu: goto label_2750ec;
        case 0x2750f4u: goto label_2750f4;
        default: break;
    }

    ctx->pc = 0x275068u;

    // 0x275068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x275068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27506c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27506cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x275070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x275074: 0x24a5f3d0  addiu       $a1, $a1, -0xC30
    ctx->pc = 0x275074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964176));
    // 0x275078: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x275078u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x27507c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x27507cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275080: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x275080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275084: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x275084u;
    SET_GPR_U32(ctx, 31, 0x27508Cu);
    ctx->pc = 0x275088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275084u;
    // 0x275088: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x275084u, 0x27508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27508Cu;
label_27508c:
    // 0x27508c: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x27508Cu;
    SET_GPR_U32(ctx, 31, 0x275094u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x27508Cu, 0x275094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275094u;
label_275094:
    // 0x275094: 0x3c04006d  lui         $a0, 0x6D
    ctx->pc = 0x275094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    // 0x275098: 0xc0678a4  jal         func_19E290
    ctx->pc = 0x275098u;
    SET_GPR_U32(ctx, 31, 0x2750A0u);
    ctx->pc = 0x27509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275098u;
    // 0x27509c: 0x24849a28  addiu       $a0, $a0, -0x65D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E290u, 0x275098u, 0x2750A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750A0u;
label_2750a0:
    // 0x2750a0: 0x3c04006d  lui         $a0, 0x6D
    ctx->pc = 0x2750a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    // 0x2750a4: 0xc1938e0  jal         func_64E380
    ctx->pc = 0x2750A4u;
    SET_GPR_U32(ctx, 31, 0x2750ACu);
    ctx->pc = 0x2750A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2750A4u;
    // 0x2750a8: 0x24849a48  addiu       $a0, $a0, -0x65B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E380u, 0x2750A4u, 0x2750ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750ACu;
label_2750ac:
    // 0x2750ac: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x2750ACu;
    SET_GPR_U32(ctx, 31, 0x2750B4u);
    ctx->pc = 0x2750B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2750ACu;
    // 0x2750b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x2750ACu, 0x2750B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750B4u;
label_2750b4:
    // 0x2750b4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2750b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2750b8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2750B8u;
    {
        const bool branch_taken_0x2750b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2750BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2750B8u;
        // 0x2750bc: 0x3c04006e  lui         $a0, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)110 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2750b8) {
            ctx->pc = 0x2750C8u;
            goto label_2750c8;
        }
    }
    ctx->pc = 0x2750C0u;
    // 0x2750c0: 0xc191afe  jal         func_646BF8
    ctx->pc = 0x2750C0u;
    SET_GPR_U32(ctx, 31, 0x2750C8u);
    ctx->pc = 0x2750C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2750C0u;
    // 0x2750c4: 0x24843388  addiu       $a0, $a0, 0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646BF8u, 0x2750C0u, 0x2750C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750C8u;
label_2750c8:
    // 0x2750c8: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x2750C8u;
    SET_GPR_U32(ctx, 31, 0x2750D0u);
    ctx->pc = 0x2750CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2750C8u;
    // 0x2750cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x2750C8u, 0x2750D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750D0u;
label_2750d0:
    // 0x2750d0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x2750D0u;
    SET_GPR_U32(ctx, 31, 0x2750D8u);
    ctx->pc = 0x2750D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2750D0u;
    // 0x2750d4: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x2750D0u, 0x2750D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750D8u;
label_2750d8:
    // 0x2750d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2750d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2750dc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2750DCu;
    {
        const bool branch_taken_0x2750dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2750dc) {
            ctx->pc = 0x2750ECu;
            goto label_2750ec;
        }
    }
    ctx->pc = 0x2750E4u;
    // 0x2750e4: 0xc1b27a4  jal         func_6C9E90
    ctx->pc = 0x2750E4u;
    SET_GPR_U32(ctx, 31, 0x2750ECu);
    ctx->pc = 0x6C9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9E90u, 0x2750E4u, 0x2750ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750ECu;
label_2750ec:
    // 0x2750ec: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2750ECu;
    SET_GPR_U32(ctx, 31, 0x2750F4u);
    ctx->pc = 0x2750F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2750ECu;
    // 0x2750f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2750ECu, 0x2750F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2750F4u;
label_2750f4:
    // 0x2750f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2750f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2750f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2750F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2750FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2750F8u;
        // 0x2750fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2750F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275100u;
}
