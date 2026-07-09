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

// Function: FUN_00356860
// Address: 0x356860 - 0x3568fc
void FUN_00356860_0x356860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00356860_0x356860");
#endif

    switch (ctx->pc) {
        case 0x356860u: goto label_356860;
        case 0x356864u: goto label_356864;
        case 0x356868u: goto label_356868;
        case 0x35686cu: goto label_35686c;
        case 0x356870u: goto label_356870;
        case 0x356874u: goto label_356874;
        case 0x356878u: goto label_356878;
        case 0x35687cu: goto label_35687c;
        case 0x356880u: goto label_356880;
        case 0x356884u: goto label_356884;
        case 0x356888u: goto label_356888;
        case 0x35688cu: goto label_35688c;
        case 0x356890u: goto label_356890;
        case 0x356894u: goto label_356894;
        case 0x356898u: goto label_356898;
        case 0x35689cu: goto label_35689c;
        case 0x3568a0u: goto label_3568a0;
        case 0x3568a4u: goto label_3568a4;
        case 0x3568a8u: goto label_3568a8;
        case 0x3568acu: goto label_3568ac;
        case 0x3568b0u: goto label_3568b0;
        case 0x3568b4u: goto label_3568b4;
        case 0x3568b8u: goto label_3568b8;
        case 0x3568bcu: goto label_3568bc;
        case 0x3568c0u: goto label_3568c0;
        case 0x3568c4u: goto label_3568c4;
        case 0x3568c8u: goto label_3568c8;
        case 0x3568ccu: goto label_3568cc;
        case 0x3568d0u: goto label_3568d0;
        case 0x3568d4u: goto label_3568d4;
        case 0x3568d8u: goto label_3568d8;
        case 0x3568dcu: goto label_3568dc;
        case 0x3568e0u: goto label_3568e0;
        case 0x3568e4u: goto label_3568e4;
        case 0x3568e8u: goto label_3568e8;
        case 0x3568ecu: goto label_3568ec;
        case 0x3568f0u: goto label_3568f0;
        case 0x3568f4u: goto label_3568f4;
        case 0x3568f8u: goto label_3568f8;
        default: break;
    }

    ctx->pc = 0x356860u;

label_356860:
    // 0x356860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x356860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_356864:
    // 0x356864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x356864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_356868:
    // 0x356868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x356868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35686c:
    // 0x35686c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35686cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_356870:
    // 0x356870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x356870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_356874:
    // 0x356874: 0xc117a02  jal         func_45E808
label_356878:
    if (ctx->pc == 0x356878u) {
        ctx->pc = 0x356878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356874u;
        // 0x356878: 0xae0500f0  sw          $a1, 0xF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35687Cu;
        goto label_35687c;
    }
    ctx->pc = 0x356874u;
    SET_GPR_U32(ctx, 31, 0x35687Cu);
    ctx->pc = 0x356878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356874u;
    // 0x356878: 0xae0500f0  sw          $a1, 0xF0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356874u, 0x35687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35687Cu;
label_35687c:
    // 0x35687c: 0xc117170  jal         func_45C5C0
label_356880:
    if (ctx->pc == 0x356880u) {
        ctx->pc = 0x356880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35687Cu;
        // 0x356880: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356884u;
        goto label_356884;
    }
    ctx->pc = 0x35687Cu;
    SET_GPR_U32(ctx, 31, 0x356884u);
    ctx->pc = 0x356880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35687Cu;
    // 0x356880: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35687Cu, 0x356884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356884u;
label_356884:
    // 0x356884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356888:
    // 0x356888: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35688c:
    // 0x35688c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x35688cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_356890:
    // 0x356890: 0xc115ce6  jal         func_457398
label_356894:
    if (ctx->pc == 0x356894u) {
        ctx->pc = 0x356894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356890u;
        // 0x356894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356898u;
        goto label_356898;
    }
    ctx->pc = 0x356890u;
    SET_GPR_U32(ctx, 31, 0x356898u);
    ctx->pc = 0x356894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356890u;
    // 0x356894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x356890u, 0x356898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356898u;
label_356898:
    // 0x356898: 0x2605009c  addiu       $a1, $s0, 0x9C
    ctx->pc = 0x356898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
label_35689c:
    // 0x35689c: 0xc0d4dc8  jal         func_353720
label_3568a0:
    if (ctx->pc == 0x3568A0u) {
        ctx->pc = 0x3568A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35689Cu;
        // 0x3568a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568A4u;
        goto label_3568a4;
    }
    ctx->pc = 0x35689Cu;
    SET_GPR_U32(ctx, 31, 0x3568A4u);
    ctx->pc = 0x3568A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35689Cu;
    // 0x3568a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x353720u, 0x35689Cu, 0x3568A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3568A4u;
label_3568a4:
    // 0x3568a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3568a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3568a8:
    // 0x3568a8: 0xc117a4c  jal         func_45E930
label_3568ac:
    if (ctx->pc == 0x3568ACu) {
        ctx->pc = 0x3568ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568A8u;
        // 0x3568ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568B0u;
        goto label_3568b0;
    }
    ctx->pc = 0x3568A8u;
    SET_GPR_U32(ctx, 31, 0x3568B0u);
    ctx->pc = 0x3568ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3568A8u;
    // 0x3568ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3568A8u, 0x3568B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3568B0u;
label_3568b0:
    // 0x3568b0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3568b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3568b4:
    // 0x3568b4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3568b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3568b8:
    // 0x3568b8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3568b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3568bc:
    // 0x3568bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3568bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3568c0:
    // 0x3568c0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3568c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3568c4:
    // 0x3568c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3568c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3568c8:
    // 0x3568c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3568c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3568cc:
    // 0x3568cc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3568ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3568d0:
    // 0x3568d0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3568d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3568d4:
    // 0x3568d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3568d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3568d8:
    // 0x3568d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3568d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3568dc:
    // 0x3568dc: 0x40f809  jalr        $v0
label_3568e0:
    if (ctx->pc == 0x3568E0u) {
        ctx->pc = 0x3568E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568DCu;
        // 0x3568e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568E4u;
        goto label_3568e4;
    }
    ctx->pc = 0x3568DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3568E4u);
        ctx->pc = 0x3568E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568DCu;
        // 0x3568e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3568DCu, 0x3568E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3568E4u;
label_3568e4:
    // 0x3568e4: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x3568e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
label_3568e8:
    // 0x3568e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3568e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3568ec:
    // 0x3568ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3568ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3568f0:
    // 0x3568f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3568f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3568f4:
    // 0x3568f4: 0x3e00008  jr          $ra
label_3568f8:
    if (ctx->pc == 0x3568F8u) {
        ctx->pc = 0x3568F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568F4u;
        // 0x3568f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568FCu;
        goto label_fallthrough_0x3568f4;
    }
    ctx->pc = 0x3568F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3568F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568F4u;
        // 0x3568f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3568F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3568f4:
    ctx->pc = 0x3568FCu;
}
