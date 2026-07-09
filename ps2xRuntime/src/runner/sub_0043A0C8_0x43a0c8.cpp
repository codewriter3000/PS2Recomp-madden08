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

// Function: sub_0043A0C8
// Address: 0x43a0c8 - 0x43a170
void sub_0043A0C8_0x43a0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043A0C8_0x43a0c8");
#endif

    switch (ctx->pc) {
        case 0x43a0ecu: goto label_43a0ec;
        case 0x43a0fcu: goto label_43a0fc;
        case 0x43a110u: goto label_43a110;
        case 0x43a134u: goto label_43a134;
        case 0x43a144u: goto label_43a144;
        case 0x43a158u: goto label_43a158;
        case 0x43a160u: goto label_43a160;
        default: break;
    }

    ctx->pc = 0x43a0c8u;

    // 0x43a0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43a0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43a0cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43a0d0: 0x3c065348  lui         $a2, 0x5348
    ctx->pc = 0x43a0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21320 << 16));
    // 0x43a0d4: 0x93870d58  lbu         $a3, 0xD58($gp)
    ctx->pc = 0x43a0d4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3416)));
    // 0x43a0d8: 0x24a5c370  addiu       $a1, $a1, -0x3C90
    ctx->pc = 0x43a0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951792));
    // 0x43a0dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43a0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a0e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43A0E4u;
    SET_GPR_U32(ctx, 31, 0x43A0ECu);
    ctx->pc = 0x43A0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A0E4u;
    // 0x43a0e8: 0x34c65453  ori         $a2, $a2, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43A0E4u, 0x43A0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A0ECu;
label_43a0ec:
    // 0x43a0ec: 0x3c055348  lui         $a1, 0x5348
    ctx->pc = 0x43a0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
    // 0x43a0f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43a0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a0f4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x43A0F4u;
    SET_GPR_U32(ctx, 31, 0x43A0FCu);
    ctx->pc = 0x43A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A0F4u;
    // 0x43a0f8: 0x34a54453  ori         $a1, $a1, 0x4453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x43A0F4u, 0x43A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A0FCu;
label_43a0fc:
    // 0x43a0fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43A0FCu;
    {
        const bool branch_taken_0x43a0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A0FCu;
        // 0x43a100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a0fc) {
            ctx->pc = 0x43A110u;
            goto label_43a110;
        }
    }
    ctx->pc = 0x43A104u;
    // 0x43a104: 0x3c055348  lui         $a1, 0x5348
    ctx->pc = 0x43a104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
    // 0x43a108: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x43A108u;
    SET_GPR_U32(ctx, 31, 0x43A110u);
    ctx->pc = 0x43A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A108u;
    // 0x43a10c: 0x34a54453  ori         $a1, $a1, 0x4453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x43A108u, 0x43A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A110u;
label_43a110:
    // 0x43a110: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43a110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43a114: 0x3c065348  lui         $a2, 0x5348
    ctx->pc = 0x43a114u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21320 << 16));
    // 0x43a118: 0x3c075348  lui         $a3, 0x5348
    ctx->pc = 0x43a118u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21320 << 16));
    // 0x43a11c: 0x93880d58  lbu         $t0, 0xD58($gp)
    ctx->pc = 0x43a11cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3416)));
    // 0x43a120: 0x24a5c3a0  addiu       $a1, $a1, -0x3C60
    ctx->pc = 0x43a120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951840));
    // 0x43a124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43a124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a128: 0x34c65453  ori         $a2, $a2, 0x5453
    ctx->pc = 0x43a128u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21587);
    // 0x43a12c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43A12Cu;
    SET_GPR_U32(ctx, 31, 0x43A134u);
    ctx->pc = 0x43A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A12Cu;
    // 0x43a130: 0x34e74453  ori         $a3, $a3, 0x4453 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43A12Cu, 0x43A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A134u;
label_43a134:
    // 0x43a134: 0x3c055348  lui         $a1, 0x5348
    ctx->pc = 0x43a134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
    // 0x43a138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43a138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a13c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x43A13Cu;
    SET_GPR_U32(ctx, 31, 0x43A144u);
    ctx->pc = 0x43A140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A13Cu;
    // 0x43a140: 0x34a54453  ori         $a1, $a1, 0x4453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x43A13Cu, 0x43A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A144u;
label_43a144:
    // 0x43a144: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43A144u;
    {
        const bool branch_taken_0x43a144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A144u;
        // 0x43a148: 0x3c055348  lui         $a1, 0x5348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a144) {
            ctx->pc = 0x43A158u;
            goto label_43a158;
        }
    }
    ctx->pc = 0x43A14Cu;
    // 0x43a14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43a14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a150: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x43A150u;
    SET_GPR_U32(ctx, 31, 0x43A158u);
    ctx->pc = 0x43A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A150u;
    // 0x43a154: 0x34a54453  ori         $a1, $a1, 0x4453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x43A150u, 0x43A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A158u;
label_43a158:
    // 0x43a158: 0xc10e7b8  jal         func_439EE0
    ctx->pc = 0x43A158u;
    SET_GPR_U32(ctx, 31, 0x43A160u);
    ctx->pc = 0x439EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439EE0u, 0x43A158u, 0x43A160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A160u;
label_43a160:
    // 0x43a160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a164: 0x3e00008  jr          $ra
    ctx->pc = 0x43A164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A164u;
        // 0x43a168: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A16Cu;
    // 0x43a16c: 0x0  nop
    ctx->pc = 0x43a16cu;
    // NOP
}
