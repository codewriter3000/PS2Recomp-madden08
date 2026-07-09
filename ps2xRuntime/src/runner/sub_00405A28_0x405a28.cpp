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

// Function: sub_00405A28
// Address: 0x405a28 - 0x405b48
void sub_00405A28_0x405a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405A28_0x405a28");
#endif

    switch (ctx->pc) {
        case 0x405a58u: goto label_405a58;
        case 0x405a88u: goto label_405a88;
        case 0x405aa0u: goto label_405aa0;
        case 0x405ab8u: goto label_405ab8;
        case 0x405ad0u: goto label_405ad0;
        case 0x405ae8u: goto label_405ae8;
        case 0x405b00u: goto label_405b00;
        case 0x405b14u: goto label_405b14;
        default: break;
    }

    ctx->pc = 0x405a28u;

    // 0x405a28: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x405a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x405a2c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x405a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x405a30: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x405a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x405a34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x405a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a38: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x405a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x405a3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x405a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a40: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x405a40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a44: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x405a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x405a48: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x405a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x405a4c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x405a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x405a50: 0xc100f56  jal         func_403D58
    ctx->pc = 0x405A50u;
    SET_GPR_U32(ctx, 31, 0x405A58u);
    ctx->pc = 0x405A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405A50u;
    // 0x405a54: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x405A50u, 0x405A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405A58u;
label_405a58:
    // 0x405a58: 0x3c130002  lui         $s3, 0x2
    ctx->pc = 0x405a58u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)2 << 16));
    // 0x405a5c: 0x8e2300e4  lw          $v1, 0xE4($s1)
    ctx->pc = 0x405a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x405a60: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405a60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405a64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x405a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a6c: 0x731825  or          $v1, $v1, $s3
    ctx->pc = 0x405a6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x405a70: 0x24c63258  addiu       $a2, $a2, 0x3258
    ctx->pc = 0x405a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12888));
    // 0x405a74: 0xae2300e4  sw          $v1, 0xE4($s1)
    ctx->pc = 0x405a74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 3));
    // 0x405a78: 0x26070130  addiu       $a3, $s0, 0x130
    ctx->pc = 0x405a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x405a7c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405a80: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405A80u;
    SET_GPR_U32(ctx, 31, 0x405A88u);
    ctx->pc = 0x405A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405A80u;
    // 0x405a84: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405A80u, 0x405A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405A88u;
label_405a88:
    // 0x405a88: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405a88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x405a90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a94: 0x24c632d0  addiu       $a2, $a2, 0x32D0
    ctx->pc = 0x405a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13008));
    // 0x405a98: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405A98u;
    SET_GPR_U32(ctx, 31, 0x405AA0u);
    ctx->pc = 0x405A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405A98u;
    // 0x405a9c: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405A98u, 0x405AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405AA0u;
label_405aa0:
    // 0x405aa0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405aa4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405aa8: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x405aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x405aac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x405aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ab0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405AB0u;
    SET_GPR_U32(ctx, 31, 0x405AB8u);
    ctx->pc = 0x405AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405AB0u;
    // 0x405ab4: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405AB0u, 0x405AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405AB8u;
label_405ab8:
    // 0x405ab8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405abc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ac0: 0x24c63278  addiu       $a2, $a2, 0x3278
    ctx->pc = 0x405ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12920));
    // 0x405ac4: 0x26070d98  addiu       $a3, $s0, 0xD98
    ctx->pc = 0x405ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3480));
    // 0x405ac8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405AC8u;
    SET_GPR_U32(ctx, 31, 0x405AD0u);
    ctx->pc = 0x405ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405AC8u;
    // 0x405acc: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405AC8u, 0x405AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405AD0u;
label_405ad0:
    // 0x405ad0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405ad4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ad8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x405ad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405adc: 0x24c63350  addiu       $a2, $a2, 0x3350
    ctx->pc = 0x405adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13136));
    // 0x405ae0: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405AE0u;
    SET_GPR_U32(ctx, 31, 0x405AE8u);
    ctx->pc = 0x405AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405AE0u;
    // 0x405ae4: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405AE0u, 0x405AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405AE8u;
label_405ae8:
    // 0x405ae8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405aec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405af0: 0x26070ffc  addiu       $a3, $s0, 0xFFC
    ctx->pc = 0x405af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4092));
    // 0x405af4: 0x24c63310  addiu       $a2, $a2, 0x3310
    ctx->pc = 0x405af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13072));
    // 0x405af8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405AF8u;
    SET_GPR_U32(ctx, 31, 0x405B00u);
    ctx->pc = 0x405AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405AF8u;
    // 0x405afc: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405AF8u, 0x405B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405B00u;
label_405b00:
    // 0x405b00: 0x3c054749  lui         $a1, 0x4749
    ctx->pc = 0x405b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18249 << 16));
    // 0x405b04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x405b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405b08: 0x34a54e56  ori         $a1, $a1, 0x4E56
    ctx->pc = 0x405b08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20054);
    // 0x405b0c: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405B0Cu;
    SET_GPR_U32(ctx, 31, 0x405B14u);
    ctx->pc = 0x405B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405B0Cu;
    // 0x405b10: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405B0Cu, 0x405B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405B14u;
label_405b14:
    // 0x405b14: 0x8e2300e4  lw          $v1, 0xE4($s1)
    ctx->pc = 0x405b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x405b18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x405b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405b1c: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x405b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x405b20: 0x731825  or          $v1, $v1, $s3
    ctx->pc = 0x405b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x405b24: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x405b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x405b28: 0xae2300e4  sw          $v1, 0xE4($s1)
    ctx->pc = 0x405b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 3));
    // 0x405b2c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x405b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x405b30: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x405b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x405b34: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x405b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x405b38: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x405b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x405b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x405B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405B3Cu;
        // 0x405b40: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x405B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405B44u;
    // 0x405b44: 0x0  nop
    ctx->pc = 0x405b44u;
    // NOP
}
