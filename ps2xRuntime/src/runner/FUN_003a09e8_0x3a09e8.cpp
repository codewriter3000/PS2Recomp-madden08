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

// Function: FUN_003a09e8
// Address: 0x3a09e8 - 0x3a0a90
void FUN_003a09e8_0x3a09e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a09e8_0x3a09e8");
#endif

    switch (ctx->pc) {
        case 0x3a0a08u: goto label_3a0a08;
        case 0x3a0a1cu: goto label_3a0a1c;
        case 0x3a0a28u: goto label_3a0a28;
        case 0x3a0a74u: goto label_3a0a74;
        case 0x3a0a7cu: goto label_3a0a7c;
        default: break;
    }

    ctx->pc = 0x3a09e8u;

    // 0x3a09e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a09e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a09ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a09ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a09f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a09f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a09f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a09f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a09f8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3A09F8u;
    {
        const bool branch_taken_0x3a09f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09F8u;
        // 0x3a09fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a09f8) {
            ctx->pc = 0x3A0A74u;
            goto label_3a0a74;
        }
    }
    ctx->pc = 0x3A0A00u;
    // 0x3a0a00: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A0A00u;
    SET_GPR_U32(ctx, 31, 0x3A0A08u);
    ctx->pc = 0x3A0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A00u;
    // 0x3a0a04: 0x8f913d58  lw          $s1, 0x3D58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A0A00u, 0x3A0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A08u;
label_3a0a08:
    // 0x3a0a08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a0a08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0a0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a0a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0a10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a0a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0a14: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A0A14u;
    SET_GPR_U32(ctx, 31, 0x3A0A1Cu);
    ctx->pc = 0x3A0A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A14u;
    // 0x3a0a18: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A0A14u, 0x3A0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A1Cu;
label_3a0a1c:
    // 0x3a0a1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0a20: 0xc0e386e  jal         func_38E1B8
    ctx->pc = 0x3A0A20u;
    SET_GPR_U32(ctx, 31, 0x3A0A28u);
    ctx->pc = 0x3A0A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A20u;
    // 0x3a0a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E1B8u, 0x3A0A20u, 0x3A0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A28u;
label_3a0a28:
    // 0x3a0a28: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3a0a2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a0a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a0a30: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3a0a30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x3a0a34: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3a0a34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
    // 0x3a0a38: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3a0a38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
    // 0x3a0a3c: 0x246305d0  addiu       $v1, $v1, 0x5D0
    ctx->pc = 0x3a0a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1488));
    // 0x3a0a40: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x3a0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x3a0a44: 0x24c60558  addiu       $a2, $a2, 0x558
    ctx->pc = 0x3a0a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1368));
    // 0x3a0a48: 0x24e70530  addiu       $a3, $a3, 0x530
    ctx->pc = 0x3a0a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1328));
    // 0x3a0a4c: 0x25080620  addiu       $t0, $t0, 0x620
    ctx->pc = 0x3a0a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1568));
    // 0x3a0a50: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3a0a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x3a0a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a0a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0a58: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3a0a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x3a0a5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0a60: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x3a0a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x3a0a64: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x3a0a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
    // 0x3a0a68: 0xae080004  sw          $t0, 0x4($s0)
    ctx->pc = 0x3a0a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
    // 0x3a0a6c: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A0A6Cu;
    SET_GPR_U32(ctx, 31, 0x3A0A74u);
    ctx->pc = 0x3A0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A6Cu;
    // 0x3a0a70: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A0A6Cu, 0x3A0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A74u;
label_3a0a74:
    // 0x3a0a74: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0A74u;
    SET_GPR_U32(ctx, 31, 0x3A0A7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0A74u, 0x3A0A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A7Cu;
label_3a0a7c:
    // 0x3a0a7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a0a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a0a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a0a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0a88: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A88u;
        // 0x3a0a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0A90u;
}
