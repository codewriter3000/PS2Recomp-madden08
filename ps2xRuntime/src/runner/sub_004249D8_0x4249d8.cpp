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

// Function: sub_004249D8
// Address: 0x4249d8 - 0x424a78
void sub_004249D8_0x4249d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004249D8_0x4249d8");
#endif

    switch (ctx->pc) {
        case 0x4249fcu: goto label_4249fc;
        case 0x424a14u: goto label_424a14;
        case 0x424a20u: goto label_424a20;
        case 0x424a28u: goto label_424a28;
        case 0x424a30u: goto label_424a30;
        case 0x424a40u: goto label_424a40;
        case 0x424a50u: goto label_424a50;
        case 0x424a58u: goto label_424a58;
        case 0x424a60u: goto label_424a60;
        default: break;
    }

    ctx->pc = 0x4249d8u;

    // 0x4249d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4249d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4249dc: 0x93860b8e  lbu         $a2, 0xB8E($gp)
    ctx->pc = 0x4249dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2958)));
    // 0x4249e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4249e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4249e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4249e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4249e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4249e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4249ec: 0x24a57f48  addiu       $a1, $a1, 0x7F48
    ctx->pc = 0x4249ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32584));
    // 0x4249f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4249f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4249f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4249F4u;
    SET_GPR_U32(ctx, 31, 0x4249FCu);
    ctx->pc = 0x4249F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4249F4u;
    // 0x4249f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4249F4u, 0x4249FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4249FCu;
label_4249fc:
    // 0x4249fc: 0x97860b8c  lhu         $a2, 0xB8C($gp)
    ctx->pc = 0x4249fcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 2956)));
    // 0x424a00: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424a04: 0x24a57f28  addiu       $a1, $a1, 0x7F28
    ctx->pc = 0x424a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32552));
    // 0x424a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424a0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x424A0Cu;
    SET_GPR_U32(ctx, 31, 0x424A14u);
    ctx->pc = 0x424A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424A0Cu;
    // 0x424a10: 0xa3800b8e  sb          $zero, 0xB8E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2958), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x424A0Cu, 0x424A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A14u;
label_424a14:
    // 0x424a14: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x424a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x424a18: 0xc1059c6  jal         func_416718
    ctx->pc = 0x424A18u;
    SET_GPR_U32(ctx, 31, 0x424A20u);
    ctx->pc = 0x424A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424A18u;
    // 0x424a1c: 0xa7830b8c  sh          $v1, 0xB8C($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 2956), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x424A18u, 0x424A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A20u;
label_424a20:
    // 0x424a20: 0xc1059ca  jal         func_416728
    ctx->pc = 0x424A20u;
    SET_GPR_U32(ctx, 31, 0x424A28u);
    ctx->pc = 0x424A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424A20u;
    // 0x424a24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x424A20u, 0x424A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A28u;
label_424a28:
    // 0x424a28: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x424A28u;
    SET_GPR_U32(ctx, 31, 0x424A30u);
    ctx->pc = 0x424A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424A28u;
    // 0x424a2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x424A28u, 0x424A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A30u;
label_424a30:
    // 0x424a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424a34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x424a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424a38: 0xc10579a  jal         func_415E68
    ctx->pc = 0x424A38u;
    SET_GPR_U32(ctx, 31, 0x424A40u);
    ctx->pc = 0x424A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424A38u;
    // 0x424a3c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x424A38u, 0x424A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A40u;
label_424a40:
    // 0x424a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424a44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x424a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424a48: 0xc10e6a2  jal         func_439A88
    ctx->pc = 0x424A48u;
    SET_GPR_U32(ctx, 31, 0x424A50u);
    ctx->pc = 0x424A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424A48u;
    // 0x424a4c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439A88u, 0x424A48u, 0x424A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A50u;
label_424a50:
    // 0x424a50: 0xc105876  jal         func_4161D8
    ctx->pc = 0x424A50u;
    SET_GPR_U32(ctx, 31, 0x424A58u);
    ctx->pc = 0x4161D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4161D8u, 0x424A50u, 0x424A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A58u;
label_424a58:
    // 0x424a58: 0xc10574e  jal         func_415D38
    ctx->pc = 0x424A58u;
    SET_GPR_U32(ctx, 31, 0x424A60u);
    ctx->pc = 0x415D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415D38u, 0x424A58u, 0x424A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424A60u;
label_424a60:
    // 0x424a60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x424a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x424a64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x424a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x424a68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x424A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424A6Cu;
        // 0x424a70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424A74u;
    // 0x424a74: 0x0  nop
    ctx->pc = 0x424a74u;
    // NOP
}
