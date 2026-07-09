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

// Function: sub_006F6A98
// Address: 0x6f6a98 - 0x6f6c50
void sub_006F6A98_0x6f6a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F6A98_0x6f6a98");
#endif

    switch (ctx->pc) {
        case 0x6f6ad4u: goto label_6f6ad4;
        case 0x6f6ae4u: goto label_6f6ae4;
        case 0x6f6af4u: goto label_6f6af4;
        case 0x6f6b20u: goto label_6f6b20;
        case 0x6f6b34u: goto label_6f6b34;
        case 0x6f6b44u: goto label_6f6b44;
        case 0x6f6b58u: goto label_6f6b58;
        case 0x6f6b6cu: goto label_6f6b6c;
        case 0x6f6b80u: goto label_6f6b80;
        case 0x6f6b94u: goto label_6f6b94;
        case 0x6f6ba4u: goto label_6f6ba4;
        case 0x6f6bb4u: goto label_6f6bb4;
        case 0x6f6bc8u: goto label_6f6bc8;
        case 0x6f6bdcu: goto label_6f6bdc;
        case 0x6f6becu: goto label_6f6bec;
        case 0x6f6bfcu: goto label_6f6bfc;
        default: break;
    }

    ctx->pc = 0x6f6a98u;

    // 0x6f6a98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6f6a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6f6a9c: 0x2784c744  addiu       $a0, $gp, -0x38BC
    ctx->pc = 0x6f6a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952772));
    // 0x6f6aa0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6f6aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6f6aa4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6f6aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6f6aa8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6f6aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6f6aac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6f6aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6ab0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6f6ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6f6ab4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6f6ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6f6ab8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6f6ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6f6abc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6f6abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6f6ac0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6f6ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6f6ac4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6f6ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6f6ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f6ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f6acc: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6ACCu;
    SET_GPR_U32(ctx, 31, 0x6F6AD4u);
    ctx->pc = 0x6F6AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6ACCu;
    // 0x6f6ad0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6ACCu, 0x6F6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6AD4u;
label_6f6ad4:
    // 0x6f6ad4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6ad8: 0x2784c748  addiu       $a0, $gp, -0x38B8
    ctx->pc = 0x6f6ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952776));
    // 0x6f6adc: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6ADCu;
    SET_GPR_U32(ctx, 31, 0x6F6AE4u);
    ctx->pc = 0x6F6AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6ADCu;
    // 0x6f6ae0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6ADCu, 0x6F6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6AE4u;
label_6f6ae4:
    // 0x6f6ae4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6ae8: 0x2784c74c  addiu       $a0, $gp, -0x38B4
    ctx->pc = 0x6f6ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952780));
    // 0x6f6aec: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6AECu;
    SET_GPR_U32(ctx, 31, 0x6F6AF4u);
    ctx->pc = 0x6F6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6AECu;
    // 0x6f6af0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6AECu, 0x6F6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6AF4u;
label_6f6af4:
    // 0x6f6af4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f6af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6f6af8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6f6af8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6f6afc: 0x24728008  addiu       $s2, $v1, -0x7FF8
    ctx->pc = 0x6f6afcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934536));
    // 0x6f6b00: 0x24918040  addiu       $s1, $a0, -0x7FC0
    ctx->pc = 0x6f6b00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934592));
    // 0x6f6b04: 0x2655ffe8  addiu       $s5, $s2, -0x18
    ctx->pc = 0x6f6b04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967272));
    // 0x6f6b08: 0x2634ffe8  addiu       $s4, $s1, -0x18
    ctx->pc = 0x6f6b08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967272));
    // 0x6f6b0c: 0x26b70010  addiu       $s7, $s5, 0x10
    ctx->pc = 0x6f6b0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x6f6b10: 0x26960010  addiu       $s6, $s4, 0x10
    ctx->pc = 0x6f6b10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x6f6b14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6b18: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x6f6b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6f6b1c: 0x0  nop
    ctx->pc = 0x6f6b1cu;
    // NOP
label_6f6b20:
    // 0x6f6b20: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6f6b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6f6b24: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x6f6b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6f6b28: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6f6b28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6f6b2c: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6B2Cu;
    SET_GPR_U32(ctx, 31, 0x6F6B34u);
    ctx->pc = 0x6F6B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6B2Cu;
    // 0x6f6b30: 0x2122021  addu        $a0, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6B2Cu, 0x6F6B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6B34u;
label_6f6b34:
    // 0x6f6b34: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x6f6b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6f6b38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6b3c: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6B3Cu;
    SET_GPR_U32(ctx, 31, 0x6F6B44u);
    ctx->pc = 0x6F6B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6B3Cu;
    // 0x6f6b40: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6B3Cu, 0x6F6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6B44u;
label_6f6b44:
    // 0x6f6b44: 0x2644fffc  addiu       $a0, $s2, -0x4
    ctx->pc = 0x6f6b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x6f6b48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6b4c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6f6b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6f6b50: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6B50u;
    SET_GPR_U32(ctx, 31, 0x6F6B58u);
    ctx->pc = 0x6F6B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6B50u;
    // 0x6f6b54: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6B50u, 0x6F6B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6B58u;
label_6f6b58:
    // 0x6f6b58: 0x2624fffc  addiu       $a0, $s1, -0x4
    ctx->pc = 0x6f6b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x6f6b5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6b60: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6f6b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6f6b64: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6B64u;
    SET_GPR_U32(ctx, 31, 0x6F6B6Cu);
    ctx->pc = 0x6F6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6B64u;
    // 0x6f6b68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6B64u, 0x6F6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6B6Cu;
label_6f6b6c:
    // 0x6f6b6c: 0x2644fff0  addiu       $a0, $s2, -0x10
    ctx->pc = 0x6f6b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967280));
    // 0x6f6b70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6b74: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6f6b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6f6b78: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6B78u;
    SET_GPR_U32(ctx, 31, 0x6F6B80u);
    ctx->pc = 0x6F6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6B78u;
    // 0x6f6b7c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6B78u, 0x6F6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6B80u;
label_6f6b80:
    // 0x6f6b80: 0x2624fff0  addiu       $a0, $s1, -0x10
    ctx->pc = 0x6f6b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    // 0x6f6b84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6b88: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6f6b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6f6b8c: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6B8Cu;
    SET_GPR_U32(ctx, 31, 0x6F6B94u);
    ctx->pc = 0x6F6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6B8Cu;
    // 0x6f6b90: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6B8Cu, 0x6F6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6B94u;
label_6f6b94:
    // 0x6f6b94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6b98: 0x2152021  addu        $a0, $s0, $s5
    ctx->pc = 0x6f6b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x6f6b9c: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6B9Cu;
    SET_GPR_U32(ctx, 31, 0x6F6BA4u);
    ctx->pc = 0x6F6BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6B9Cu;
    // 0x6f6ba0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6B9Cu, 0x6F6BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6BA4u;
label_6f6ba4:
    // 0x6f6ba4: 0x2142021  addu        $a0, $s0, $s4
    ctx->pc = 0x6f6ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x6f6ba8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6bac: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6BACu;
    SET_GPR_U32(ctx, 31, 0x6F6BB4u);
    ctx->pc = 0x6F6BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6BACu;
    // 0x6f6bb0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6BACu, 0x6F6BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6BB4u;
label_6f6bb4:
    // 0x6f6bb4: 0x26a40004  addiu       $a0, $s5, 0x4
    ctx->pc = 0x6f6bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x6f6bb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6bbc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6f6bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6f6bc0: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6BC0u;
    SET_GPR_U32(ctx, 31, 0x6F6BC8u);
    ctx->pc = 0x6F6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6BC0u;
    // 0x6f6bc4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6BC0u, 0x6F6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6BC8u;
label_6f6bc8:
    // 0x6f6bc8: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x6f6bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x6f6bcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6bd0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6f6bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6f6bd4: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6BD4u;
    SET_GPR_U32(ctx, 31, 0x6F6BDCu);
    ctx->pc = 0x6F6BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6BD4u;
    // 0x6f6bd8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6BD4u, 0x6F6BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6BDCu;
label_6f6bdc:
    // 0x6f6bdc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6be0: 0x2172021  addu        $a0, $s0, $s7
    ctx->pc = 0x6f6be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x6f6be4: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6BE4u;
    SET_GPR_U32(ctx, 31, 0x6F6BECu);
    ctx->pc = 0x6F6BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6BE4u;
    // 0x6f6be8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6BE4u, 0x6F6BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6BECu;
label_6f6bec:
    // 0x6f6bec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6bf0: 0x2162021  addu        $a0, $s0, $s6
    ctx->pc = 0x6f6bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x6f6bf4: 0xc206886  jal         func_81A218
    ctx->pc = 0x6F6BF4u;
    SET_GPR_U32(ctx, 31, 0x6F6BFCu);
    ctx->pc = 0x6F6BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6BF4u;
    // 0x6f6bf8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6F6BF4u, 0x6F6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6BFCu;
label_6f6bfc:
    // 0x6f6bfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f6bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6c00: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x6f6c00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f6c04: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x6F6C04u;
    {
        const bool branch_taken_0x6f6c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6C04u;
        // 0x6f6c08: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6c04) {
            ctx->pc = 0x6F6B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6b20;
        }
    }
    ctx->pc = 0x6F6C0Cu;
    // 0x6f6c0c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6f6c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f6c10: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6f6c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6c14: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6f6c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f6c18: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6f6c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f6c1c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6f6c1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f6c20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6f6c20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f6c24: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6f6c24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f6c28: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6f6c28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f6c2c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6f6c2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f6c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f6c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f6c34: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6C34u;
        // 0x6f6c38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6C3Cu;
    // 0x6f6c3c: 0x0  nop
    ctx->pc = 0x6f6c3cu;
    // NOP
    // 0x6f6c40: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x6f6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x6f6c44: 0x0  nop
    ctx->pc = 0x6f6c44u;
    // NOP
    // 0x6f6c48: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x6f6c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x6f6c4c: 0x0  nop
    ctx->pc = 0x6f6c4cu;
    // NOP
}
