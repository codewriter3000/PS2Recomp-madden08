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

// Function: sub_0018C0C0
// Address: 0x18c0c0 - 0x18c150
void sub_0018C0C0_0x18c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C0C0_0x18c0c0");
#endif

    switch (ctx->pc) {
        case 0x18c0f8u: goto label_18c0f8;
        case 0x18c118u: goto label_18c118;
        case 0x18c134u: goto label_18c134;
        default: break;
    }

    ctx->pc = 0x18c0c0u;

    // 0x18c0c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18c0c4: 0x38837fff  xori        $v1, $a0, 0x7FFF
    ctx->pc = 0x18c0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)32767);
    // 0x18c0c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18c0cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x18c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x18c0d0: 0x24117ff3  addiu       $s1, $zero, 0x7FF3
    ctx->pc = 0x18c0d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    // 0x18c0d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18c0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18c0d8: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x18c0d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c0dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x18c0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x18c0e0: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x18c0e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x18c0e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18c0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18c0e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x18c0ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c0f0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x18C0F0u;
    SET_GPR_U32(ctx, 31, 0x18C0F8u);
    ctx->pc = 0x18C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C0F0u;
    // 0x18c0f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x18C0F0u, 0x18C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C0F8u;
label_18c0f8:
    // 0x18c0f8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18C0F8u;
    {
        const bool branch_taken_0x18c0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0F8u;
        // 0x18c0fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c0f8) {
            ctx->pc = 0x18C138u;
            goto label_18c138;
        }
    }
    ctx->pc = 0x18C100u;
    // 0x18c100: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c104: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x18c104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c108: 0x24a52fa0  addiu       $a1, $a1, 0x2FA0
    ctx->pc = 0x18c108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12192));
    // 0x18c10c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C110u;
    SET_GPR_U32(ctx, 31, 0x18C118u);
    ctx->pc = 0x18C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C110u;
    // 0x18c114: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C110u, 0x18C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C118u;
label_18c118:
    // 0x18c118: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18C118u;
    {
        const bool branch_taken_0x18c118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C118u;
        // 0x18c11c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c118) {
            ctx->pc = 0x18C138u;
            goto label_18c138;
        }
    }
    ctx->pc = 0x18C120u;
    // 0x18c120: 0x16110006  bne         $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C120u;
    {
        const bool branch_taken_0x18c120 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x18C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C120u;
        // 0x18c124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c120) {
            ctx->pc = 0x18C13Cu;
            goto label_18c13c;
        }
    }
    ctx->pc = 0x18C128u;
    // 0x18c128: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x18c128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c12c: 0xc063010  jal         func_18C040
    ctx->pc = 0x18C12Cu;
    SET_GPR_U32(ctx, 31, 0x18C134u);
    ctx->pc = 0x18C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C12Cu;
    // 0x18c130: 0x240503f1  addiu       $a1, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C040u, 0x18C12Cu, 0x18C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C134u;
label_18c134:
    // 0x18c134: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18c134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_18c138:
    // 0x18c138: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18c138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18c13c:
    // 0x18c13c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18c13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18c140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c144: 0x3e00008  jr          $ra
    ctx->pc = 0x18C144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C144u;
        // 0x18c148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C14Cu;
    // 0x18c14c: 0x0  nop
    ctx->pc = 0x18c14cu;
    // NOP
}
