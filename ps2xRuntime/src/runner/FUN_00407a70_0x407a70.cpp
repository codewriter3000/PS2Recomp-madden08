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

// Function: FUN_00407a70
// Address: 0x407a70 - 0x407b70
void FUN_00407a70_0x407a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00407a70_0x407a70");
#endif

    switch (ctx->pc) {
        case 0x407a98u: goto label_407a98;
        case 0x407aa4u: goto label_407aa4;
        case 0x407ab8u: goto label_407ab8;
        case 0x407ac4u: goto label_407ac4;
        case 0x407ad8u: goto label_407ad8;
        case 0x407af4u: goto label_407af4;
        case 0x407b04u: goto label_407b04;
        case 0x407b10u: goto label_407b10;
        case 0x407b24u: goto label_407b24;
        case 0x407b30u: goto label_407b30;
        case 0x407b44u: goto label_407b44;
        case 0x407b58u: goto label_407b58;
        default: break;
    }

    ctx->pc = 0x407a70u;

    // 0x407a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x407a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x407a74: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x407a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x407a78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x407a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x407a7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x407a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x407a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a84: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407a84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407a88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x407a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x407a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x407a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x407a90: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407A90u;
    SET_GPR_U32(ctx, 31, 0x407A98u);
    ctx->pc = 0x407A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407A90u;
    // 0x407a94: 0x24a53458  addiu       $a1, $a1, 0x3458 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407A90u, 0x407A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407A98u;
label_407a98:
    // 0x407a98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a9c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407A9Cu;
    SET_GPR_U32(ctx, 31, 0x407AA4u);
    ctx->pc = 0x407AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407A9Cu;
    // 0x407aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407A9Cu, 0x407AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407AA4u;
label_407aa4:
    // 0x407aa4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407aa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407aac: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x407aacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x407ab0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407AB0u;
    SET_GPR_U32(ctx, 31, 0x407AB8u);
    ctx->pc = 0x407AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407AB0u;
    // 0x407ab4: 0x24a53460  addiu       $a1, $a1, 0x3460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407AB0u, 0x407AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407AB8u;
label_407ab8:
    // 0x407ab8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407abc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407ABCu;
    SET_GPR_U32(ctx, 31, 0x407AC4u);
    ctx->pc = 0x407AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407ABCu;
    // 0x407ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407ABCu, 0x407AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407AC4u;
label_407ac4:
    // 0x407ac4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407ac8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407acc: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x407accu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x407ad0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407AD0u;
    SET_GPR_U32(ctx, 31, 0x407AD8u);
    ctx->pc = 0x407AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407AD0u;
    // 0x407ad4: 0x24a533a8  addiu       $a1, $a1, 0x33A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407AD0u, 0x407AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407AD8u;
label_407ad8:
    // 0x407ad8: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x407ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x407adc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x407adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x407ae0: 0x261033b0  addiu       $s0, $s0, 0x33B0
    ctx->pc = 0x407ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13232));
    // 0x407ae4: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x407ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x407ae8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x407ae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407aec: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x407AECu;
    SET_GPR_U32(ctx, 31, 0x407AF4u);
    ctx->pc = 0x407AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407AECu;
    // 0x407af0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x407AECu, 0x407AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407AF4u;
label_407af4:
    // 0x407af4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407af8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407afc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407AFCu;
    SET_GPR_U32(ctx, 31, 0x407B04u);
    ctx->pc = 0x407B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407AFCu;
    // 0x407b00: 0x24a53468  addiu       $a1, $a1, 0x3468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407AFCu, 0x407B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407B04u;
label_407b04:
    // 0x407b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b08: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407B08u;
    SET_GPR_U32(ctx, 31, 0x407B10u);
    ctx->pc = 0x407B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407B08u;
    // 0x407b0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407B08u, 0x407B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407B10u;
label_407b10:
    // 0x407b10: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407b14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b18: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x407b18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x407b1c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407B1Cu;
    SET_GPR_U32(ctx, 31, 0x407B24u);
    ctx->pc = 0x407B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407B1Cu;
    // 0x407b20: 0x24a53470  addiu       $a1, $a1, 0x3470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407B1Cu, 0x407B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407B24u;
label_407b24:
    // 0x407b24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b28: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407B28u;
    SET_GPR_U32(ctx, 31, 0x407B30u);
    ctx->pc = 0x407B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407B28u;
    // 0x407b2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407B28u, 0x407B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407B30u;
label_407b30:
    // 0x407b30: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b38: 0x24a53428  addiu       $a1, $a1, 0x3428
    ctx->pc = 0x407b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13352));
    // 0x407b3c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407B3Cu;
    SET_GPR_U32(ctx, 31, 0x407B44u);
    ctx->pc = 0x407B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407B3Cu;
    // 0x407b40: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407B3Cu, 0x407B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407B44u;
label_407b44:
    // 0x407b44: 0x26450020  addiu       $a1, $s2, 0x20
    ctx->pc = 0x407b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x407b48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x407b48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x407b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407b50: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x407B50u;
    SET_GPR_U32(ctx, 31, 0x407B58u);
    ctx->pc = 0x407B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407B50u;
    // 0x407b54: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x407B50u, 0x407B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407B58u;
label_407b58:
    // 0x407b58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x407b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x407b5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x407b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x407b60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x407b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x407b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x407b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407b68: 0x3e00008  jr          $ra
    ctx->pc = 0x407B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407B68u;
        // 0x407b6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407B70u;
}
