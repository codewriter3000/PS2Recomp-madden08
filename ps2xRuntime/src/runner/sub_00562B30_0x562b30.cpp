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

// Function: sub_00562B30
// Address: 0x562b30 - 0x562be8
void sub_00562B30_0x562b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562B30_0x562b30");
#endif

    switch (ctx->pc) {
        case 0x562b48u: goto label_562b48;
        case 0x562b90u: goto label_562b90;
        case 0x562ba0u: goto label_562ba0;
        case 0x562ba8u: goto label_562ba8;
        case 0x562bb8u: goto label_562bb8;
        case 0x562bc0u: goto label_562bc0;
        case 0x562bd0u: goto label_562bd0;
        case 0x562bd8u: goto label_562bd8;
        default: break;
    }

    ctx->pc = 0x562b30u;

    // 0x562b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x562b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x562b34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562b38: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562b38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x562b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562b40: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x562B40u;
    SET_GPR_U32(ctx, 31, 0x562B48u);
    ctx->pc = 0x562B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562B40u;
    // 0x562b44: 0x9044001a  lbu         $a0, 0x1A($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x562B40u, 0x562B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562B48u;
label_562b48:
    // 0x562b48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562b4c: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562b50: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x562b50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x562b54: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x562b54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x562b58: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x562b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x562b5c: 0x90620019  lbu         $v0, 0x19($v1)
    ctx->pc = 0x562b5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x562b60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x562b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562b64: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x562b64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x562b68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x562b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562b6c: 0xa0620018  sb          $v0, 0x18($v1)
    ctx->pc = 0x562b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x562b70: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x562b70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x562b74: 0x8d08278c  lw          $t0, 0x278C($t0)
    ctx->pc = 0x562b74u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562b78: 0x91020018  lbu         $v0, 0x18($t0)
    ctx->pc = 0x562b78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x562b7c: 0xa102001a  sb          $v0, 0x1A($t0)
    ctx->pc = 0x562b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x562b80: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562b84: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562b84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562b88: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x562B88u;
    SET_GPR_U32(ctx, 31, 0x562B90u);
    ctx->pc = 0x562B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562B88u;
    // 0x562b8c: 0xa0690019  sb          $t1, 0x19($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x562B88u, 0x562B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562B90u;
label_562b90:
    // 0x562b90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562b94: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562b94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562b98: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x562B98u;
    SET_GPR_U32(ctx, 31, 0x562BA0u);
    ctx->pc = 0x562B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562B98u;
    // 0x562b9c: 0x90440018  lbu         $a0, 0x18($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x562B98u, 0x562BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562BA0u;
label_562ba0:
    // 0x562ba0: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x562BA0u;
    SET_GPR_U32(ctx, 31, 0x562BA8u);
    ctx->pc = 0x562BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562BA0u;
    // 0x562ba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x562BA0u, 0x562BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562BA8u;
label_562ba8:
    // 0x562ba8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562bac: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562bacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562bb0: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x562BB0u;
    SET_GPR_U32(ctx, 31, 0x562BB8u);
    ctx->pc = 0x562BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562BB0u;
    // 0x562bb4: 0x90640018  lbu         $a0, 0x18($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x562BB0u, 0x562BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562BB8u;
label_562bb8:
    // 0x562bb8: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x562BB8u;
    SET_GPR_U32(ctx, 31, 0x562BC0u);
    ctx->pc = 0x562BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562BB8u;
    // 0x562bbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x562BB8u, 0x562BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562BC0u;
label_562bc0:
    // 0x562bc0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562bc4: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562bc8: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x562BC8u;
    SET_GPR_U32(ctx, 31, 0x562BD0u);
    ctx->pc = 0x562BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562BC8u;
    // 0x562bcc: 0x90640018  lbu         $a0, 0x18($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x562BC8u, 0x562BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562BD0u;
label_562bd0:
    // 0x562bd0: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x562BD0u;
    SET_GPR_U32(ctx, 31, 0x562BD8u);
    ctx->pc = 0x562BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562BD0u;
    // 0x562bd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x562BD0u, 0x562BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562BD8u;
label_562bd8:
    // 0x562bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x562BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562BDCu;
        // 0x562be0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562BE4u;
    // 0x562be4: 0x0  nop
    ctx->pc = 0x562be4u;
    // NOP
}
