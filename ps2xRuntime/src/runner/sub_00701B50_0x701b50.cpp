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

// Function: sub_00701B50
// Address: 0x701b50 - 0x701bf8
void sub_00701B50_0x701b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701B50_0x701b50");
#endif

    switch (ctx->pc) {
        case 0x701b60u: goto label_701b60;
        case 0x701b68u: goto label_701b68;
        case 0x701b70u: goto label_701b70;
        case 0x701b78u: goto label_701b78;
        case 0x701b80u: goto label_701b80;
        case 0x701b88u: goto label_701b88;
        case 0x701b94u: goto label_701b94;
        case 0x701ba0u: goto label_701ba0;
        case 0x701ba8u: goto label_701ba8;
        case 0x701bb0u: goto label_701bb0;
        case 0x701bb8u: goto label_701bb8;
        case 0x701bc0u: goto label_701bc0;
        case 0x701bc8u: goto label_701bc8;
        case 0x701bd0u: goto label_701bd0;
        case 0x701bd8u: goto label_701bd8;
        case 0x701be0u: goto label_701be0;
        default: break;
    }

    ctx->pc = 0x701b50u;

    // 0x701b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x701b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701b58: 0xc1d268c  jal         func_749A30
    ctx->pc = 0x701B58u;
    SET_GPR_U32(ctx, 31, 0x701B60u);
    ctx->pc = 0x749A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A30u, 0x701B58u, 0x701B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B60u;
label_701b60:
    // 0x701b60: 0xc1d4038  jal         func_7500E0
    ctx->pc = 0x701B60u;
    SET_GPR_U32(ctx, 31, 0x701B68u);
    ctx->pc = 0x7500E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7500E0u, 0x701B60u, 0x701B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B68u;
label_701b68:
    // 0x701b68: 0xc1ba54c  jal         func_6E9530
    ctx->pc = 0x701B68u;
    SET_GPR_U32(ctx, 31, 0x701B70u);
    ctx->pc = 0x6E9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9530u, 0x701B68u, 0x701B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B70u;
label_701b70:
    // 0x701b70: 0xc19f900  jal         func_67E400
    ctx->pc = 0x701B70u;
    SET_GPR_U32(ctx, 31, 0x701B78u);
    ctx->pc = 0x67E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E400u, 0x701B70u, 0x701B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B78u;
label_701b78:
    // 0x701b78: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x701B78u;
    SET_GPR_U32(ctx, 31, 0x701B80u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x701B78u, 0x701B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B80u;
label_701b80:
    // 0x701b80: 0xc08a62c  jal         func_2298B0
    ctx->pc = 0x701B80u;
    SET_GPR_U32(ctx, 31, 0x701B88u);
    ctx->pc = 0x2298B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2298B0u, 0x701B80u, 0x701B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B88u;
label_701b88:
    // 0x701b88: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x701b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x701b8c: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x701B8Cu;
    SET_GPR_U32(ctx, 31, 0x701B94u);
    ctx->pc = 0x701B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701B8Cu;
    // 0x701b90: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x701B8Cu, 0x701B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701B94u;
label_701b94:
    // 0x701b94: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x701b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x701b98: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x701B98u;
    SET_GPR_U32(ctx, 31, 0x701BA0u);
    ctx->pc = 0x701B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701B98u;
    // 0x701b9c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x701B98u, 0x701BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BA0u;
label_701ba0:
    // 0x701ba0: 0xc162a78  jal         func_58A9E0
    ctx->pc = 0x701BA0u;
    SET_GPR_U32(ctx, 31, 0x701BA8u);
    ctx->pc = 0x58A9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A9E0u, 0x701BA0u, 0x701BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BA8u;
label_701ba8:
    // 0x701ba8: 0xc1d614c  jal         func_758530
    ctx->pc = 0x701BA8u;
    SET_GPR_U32(ctx, 31, 0x701BB0u);
    ctx->pc = 0x758530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758530u, 0x701BA8u, 0x701BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BB0u;
label_701bb0:
    // 0x701bb0: 0xc1de6c6  jal         func_779B18
    ctx->pc = 0x701BB0u;
    SET_GPR_U32(ctx, 31, 0x701BB8u);
    ctx->pc = 0x779B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779B18u, 0x701BB0u, 0x701BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BB8u;
label_701bb8:
    // 0x701bb8: 0xc15fb7e  jal         func_57EDF8
    ctx->pc = 0x701BB8u;
    SET_GPR_U32(ctx, 31, 0x701BC0u);
    ctx->pc = 0x57EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EDF8u, 0x701BB8u, 0x701BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BC0u;
label_701bc0:
    // 0x701bc0: 0xc1d3fcc  jal         func_74FF30
    ctx->pc = 0x701BC0u;
    SET_GPR_U32(ctx, 31, 0x701BC8u);
    ctx->pc = 0x74FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FF30u, 0x701BC0u, 0x701BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BC8u;
label_701bc8:
    // 0x701bc8: 0xc1fd256  jal         func_7F4958
    ctx->pc = 0x701BC8u;
    SET_GPR_U32(ctx, 31, 0x701BD0u);
    ctx->pc = 0x7F4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4958u, 0x701BC8u, 0x701BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BD0u;
label_701bd0:
    // 0x701bd0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x701BD0u;
    SET_GPR_U32(ctx, 31, 0x701BD8u);
    ctx->pc = 0x701BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701BD0u;
    // 0x701bd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x701BD0u, 0x701BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BD8u;
label_701bd8:
    // 0x701bd8: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x701BD8u;
    SET_GPR_U32(ctx, 31, 0x701BE0u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x701BD8u, 0x701BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701BE0u;
label_701be0:
    // 0x701be0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x701be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x701be4: 0x90422af4  lbu         $v0, 0x2AF4($v0)
    ctx->pc = 0x701be4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912AF4u));
    // 0x701be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701bec: 0x3e00008  jr          $ra
    ctx->pc = 0x701BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701BECu;
        // 0x701bf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701BF4u;
    // 0x701bf4: 0x0  nop
    ctx->pc = 0x701bf4u;
    // NOP
}
