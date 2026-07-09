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

// Function: FUN_00529780
// Address: 0x529780 - 0x529828
void FUN_00529780_0x529780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529780_0x529780");
#endif

    switch (ctx->pc) {
        case 0x5297acu: goto label_5297ac;
        case 0x5297bcu: goto label_5297bc;
        case 0x5297d0u: goto label_5297d0;
        case 0x5297e4u: goto label_5297e4;
        case 0x5297f8u: goto label_5297f8;
        case 0x529808u: goto label_529808;
        case 0x529810u: goto label_529810;
        default: break;
    }

    ctx->pc = 0x529780u;

    // 0x529780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x529780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x529784: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x529784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x529788: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x529788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52978c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52978cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529790: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x529790u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x529794: 0x8e105ad0  lw          $s0, 0x5AD0($s0)
    ctx->pc = 0x529794u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x905AD0u));
    // 0x529798: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x529798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52979c: 0x8e121c54  lw          $s2, 0x1C54($s0)
    ctx->pc = 0x52979cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x5297a0: 0x26510124  addiu       $s1, $s2, 0x124
    ctx->pc = 0x5297a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
    // 0x5297a4: 0xc11ebf2  jal         func_47AFC8
    ctx->pc = 0x5297A4u;
    SET_GPR_U32(ctx, 31, 0x5297ACu);
    ctx->pc = 0x5297A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5297A4u;
    // 0x5297a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFC8u, 0x5297A4u, 0x5297ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5297ACu;
label_5297ac:
    // 0x5297ac: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5297ACu;
    {
        const bool branch_taken_0x5297ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5297B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5297ACu;
        // 0x5297b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5297ac) {
            ctx->pc = 0x529800u;
            goto label_529800;
        }
    }
    ctx->pc = 0x5297B4u;
    // 0x5297b4: 0xc11ebf8  jal         func_47AFE0
    ctx->pc = 0x5297B4u;
    SET_GPR_U32(ctx, 31, 0x5297BCu);
    ctx->pc = 0x5297B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5297B4u;
    // 0x5297b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFE0u, 0x5297B4u, 0x5297BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5297BCu;
label_5297bc:
    // 0x5297bc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5297bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5297c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5297c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5297c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5297c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5297c8: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x5297C8u;
    SET_GPR_U32(ctx, 31, 0x5297D0u);
    ctx->pc = 0x5297CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5297C8u;
    // 0x5297cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x5297C8u, 0x5297D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5297D0u;
label_5297d0:
    // 0x5297d0: 0x8e051c58  lw          $a1, 0x1C58($s0)
    ctx->pc = 0x5297d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7256)));
    // 0x5297d4: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x5297D4u;
    {
        const bool branch_taken_0x5297d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5297D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5297D4u;
        // 0x5297d8: 0x24a50124  addiu       $a1, $a1, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5297d4) {
            ctx->pc = 0x529810u;
            goto label_529810;
        }
    }
    ctx->pc = 0x5297DCu;
    // 0x5297dc: 0xc11ebf8  jal         func_47AFE0
    ctx->pc = 0x5297DCu;
    SET_GPR_U32(ctx, 31, 0x5297E4u);
    ctx->pc = 0x5297E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5297DCu;
    // 0x5297e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFE0u, 0x5297DCu, 0x5297E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5297E4u;
label_5297e4:
    // 0x5297e4: 0x8e041c58  lw          $a0, 0x1C58($s0)
    ctx->pc = 0x5297e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7256)));
    // 0x5297e8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5297e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5297ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5297ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5297f0: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x5297F0u;
    SET_GPR_U32(ctx, 31, 0x5297F8u);
    ctx->pc = 0x5297F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5297F0u;
    // 0x5297f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x5297F0u, 0x5297F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5297F8u;
label_5297f8:
    // 0x5297f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5297F8u;
    {
        const bool branch_taken_0x5297f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5297FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5297F8u;
        // 0x5297fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5297f8) {
            ctx->pc = 0x529814u;
            goto label_529814;
        }
    }
    ctx->pc = 0x529800u;
label_529800:
    // 0x529800: 0xc11e6cc  jal         func_479B30
    ctx->pc = 0x529800u;
    SET_GPR_U32(ctx, 31, 0x529808u);
    ctx->pc = 0x529804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529800u;
    // 0x529804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479B30u, 0x529800u, 0x529808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529808u;
label_529808:
    // 0x529808: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x529808u;
    SET_GPR_U32(ctx, 31, 0x529810u);
    ctx->pc = 0x52980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529808u;
    // 0x52980c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x529808u, 0x529810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529810u;
label_529810:
    // 0x529810: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x529810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_529814:
    // 0x529814: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x529814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x529818: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x529818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52981c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52981cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529820: 0x3e00008  jr          $ra
    ctx->pc = 0x529820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529820u;
        // 0x529824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529828u;
}
