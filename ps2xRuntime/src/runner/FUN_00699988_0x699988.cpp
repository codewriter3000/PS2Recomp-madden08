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

// Function: FUN_00699988
// Address: 0x699988 - 0x699a98
void FUN_00699988_0x699988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699988_0x699988");
#endif

    switch (ctx->pc) {
        case 0x6999a4u: goto label_6999a4;
        case 0x6999c4u: goto label_6999c4;
        case 0x6999d8u: goto label_6999d8;
        case 0x6999f0u: goto label_6999f0;
        case 0x6999fcu: goto label_6999fc;
        case 0x699a1cu: goto label_699a1c;
        case 0x699a34u: goto label_699a34;
        case 0x699a48u: goto label_699a48;
        case 0x699a50u: goto label_699a50;
        case 0x699a64u: goto label_699a64;
        case 0x699a74u: goto label_699a74;
        case 0x699a80u: goto label_699a80;
        default: break;
    }

    ctx->pc = 0x699988u;

    // 0x699988: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x699988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69998c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x69998cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x699990: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x699990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x699994: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x699994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x699998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69999c: 0xc11d3ae  jal         func_474EB8
    ctx->pc = 0x69999Cu;
    SET_GPR_U32(ctx, 31, 0x6999A4u);
    ctx->pc = 0x6999A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69999Cu;
    // 0x6999a0: 0x2411000f  addiu       $s1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474EB8u, 0x69999Cu, 0x6999A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6999A4u;
label_6999a4:
    // 0x6999a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6999a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6999a8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6999a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6999ac: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6999acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6999b0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x6999b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x6999b4: 0x1203002d  beq         $s0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x6999B4u;
    {
        const bool branch_taken_0x6999b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6999B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6999B4u;
        // 0x6999b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6999b4) {
            ctx->pc = 0x699A6Cu;
            goto label_699a6c;
        }
    }
    ctx->pc = 0x6999BCu;
    // 0x6999bc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6999BCu;
    SET_GPR_U32(ctx, 31, 0x6999C4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6999BCu, 0x6999C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6999C4u;
label_6999c4:
    // 0x6999c4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6999C4u;
    {
        const bool branch_taken_0x6999c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6999C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6999C4u;
        // 0x6999c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6999c4) {
            ctx->pc = 0x699A04u;
            goto label_699a04;
        }
    }
    ctx->pc = 0x6999CCu;
    // 0x6999cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6999ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6999d0: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6999D0u;
    SET_GPR_U32(ctx, 31, 0x6999D8u);
    ctx->pc = 0x6999D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6999D0u;
    // 0x6999d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6999D0u, 0x6999D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6999D8u;
label_6999d8:
    // 0x6999d8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6999d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6999dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6999dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6999e0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6999E0u;
    {
        const bool branch_taken_0x6999e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6999e0) {
            ctx->pc = 0x699A6Cu;
            goto label_699a6c;
        }
    }
    ctx->pc = 0x6999E8u;
    // 0x6999e8: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x6999E8u;
    SET_GPR_U32(ctx, 31, 0x6999F0u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x6999E8u, 0x6999F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6999F0u;
label_6999f0:
    // 0x6999f0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6999f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6999f4: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x6999F4u;
    SET_GPR_U32(ctx, 31, 0x6999FCu);
    ctx->pc = 0x6999F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6999F4u;
    // 0x6999f8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x6999F4u, 0x6999FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6999FCu;
label_6999fc:
    // 0x6999fc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6999FCu;
    {
        const bool branch_taken_0x6999fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6999FCu;
        // 0x699a00: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6999fc) {
            ctx->pc = 0x699A84u;
            goto label_699a84;
        }
    }
    ctx->pc = 0x699A04u;
label_699a04:
    // 0x699a04: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699a08: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x699a08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x699a0c: 0x24a5f368  addiu       $a1, $a1, -0xC98
    ctx->pc = 0x699a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964072));
    // 0x699a10: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x699a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699A14u;
    SET_GPR_U32(ctx, 31, 0x699A1Cu);
    ctx->pc = 0x699A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699A14u;
    // 0x699a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699A14u, 0x699A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699A1Cu;
label_699a1c:
    // 0x699a1c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x699a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x699a20: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699a24: 0x24a5f3a0  addiu       $a1, $a1, -0xC60
    ctx->pc = 0x699a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964128));
    // 0x699a28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699a2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699A2Cu;
    SET_GPR_U32(ctx, 31, 0x699A34u);
    ctx->pc = 0x699A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699A2Cu;
    // 0x699a30: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699A2Cu, 0x699A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699A34u;
label_699a34:
    // 0x699a34: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x699a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x699a38: 0x1071000c  beq         $v1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x699A38u;
    {
        const bool branch_taken_0x699a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x699a38) {
            ctx->pc = 0x699A6Cu;
            goto label_699a6c;
        }
    }
    ctx->pc = 0x699A40u;
    // 0x699a40: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x699A40u;
    SET_GPR_U32(ctx, 31, 0x699A48u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x699A40u, 0x699A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699A48u;
label_699a48:
    // 0x699a48: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x699A48u;
    SET_GPR_U32(ctx, 31, 0x699A50u);
    ctx->pc = 0x699A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699A48u;
    // 0x699a4c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x699A48u, 0x699A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699A50u;
label_699a50:
    // 0x699a50: 0x93a40008  lbu         $a0, 0x8($sp)
    ctx->pc = 0x699a50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x699a54: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x699a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x699a58: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x699a58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x699a5c: 0xc19f990  jal         func_67E640
    ctx->pc = 0x699A5Cu;
    SET_GPR_U32(ctx, 31, 0x699A64u);
    ctx->pc = 0x699A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699A5Cu;
    // 0x699a60: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x699A5Cu, 0x699A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699A64u;
label_699a64:
    // 0x699a64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x699A64u;
    {
        const bool branch_taken_0x699a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699A64u;
        // 0x699a68: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699a64) {
            ctx->pc = 0x699A84u;
            goto label_699a84;
        }
    }
    ctx->pc = 0x699A6Cu;
label_699a6c:
    // 0x699a6c: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x699A6Cu;
    SET_GPR_U32(ctx, 31, 0x699A74u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x699A6Cu, 0x699A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699A74u;
label_699a74:
    // 0x699a74: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x699a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x699a78: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x699A78u;
    SET_GPR_U32(ctx, 31, 0x699A80u);
    ctx->pc = 0x699A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699A78u;
    // 0x699a7c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x699A78u, 0x699A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699A80u;
label_699a80:
    // 0x699a80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x699a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_699a84:
    // 0x699a84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x699a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x699a88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x699a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699a8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699a90: 0x3e00008  jr          $ra
    ctx->pc = 0x699A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699A90u;
        // 0x699a94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699A98u;
}
