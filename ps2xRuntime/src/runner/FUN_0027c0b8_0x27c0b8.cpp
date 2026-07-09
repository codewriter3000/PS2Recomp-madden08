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

// Function: FUN_0027c0b8
// Address: 0x27c0b8 - 0x27c168
void FUN_0027c0b8_0x27c0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027c0b8_0x27c0b8");
#endif

    switch (ctx->pc) {
        case 0x27c0e0u: goto label_27c0e0;
        case 0x27c110u: goto label_27c110;
        case 0x27c124u: goto label_27c124;
        case 0x27c13cu: goto label_27c13c;
        case 0x27c150u: goto label_27c150;
        default: break;
    }

    ctx->pc = 0x27c0b8u;

    // 0x27c0b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x27c0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27c0bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27c0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c0c0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x27c0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x27c0c4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x27c0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x27c0c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x27c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x27c0cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27c0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c0d0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x27c0d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27c0d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27c0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27c0d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27C0D8u;
    SET_GPR_U32(ctx, 31, 0x27C0E0u);
    ctx->pc = 0x27C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C0D8u;
    // 0x27c0dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27C0D8u, 0x27C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C0E0u;
label_27c0e0:
    // 0x27c0e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x27c0e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x27c0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x27c0e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x27c0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27c0ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27c0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27c0f0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x27c0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x27c0f4: 0x24a50de0  addiu       $a1, $a1, 0xDE0
    ctx->pc = 0x27c0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3552));
    // 0x27c0f8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x27c0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x27c0fc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x27c0fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c100: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27c100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c104: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27c104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c108: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C108u;
    SET_GPR_U32(ctx, 31, 0x27C110u);
    ctx->pc = 0x27C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C108u;
    // 0x27c10c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C108u, 0x27C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C110u;
label_27c110:
    // 0x27c110: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27C110u;
    {
        const bool branch_taken_0x27c110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C110u;
        // 0x27c114: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c110) {
            ctx->pc = 0x27C140u;
            goto label_27c140;
        }
    }
    ctx->pc = 0x27C118u;
    // 0x27c118: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x27c118u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c11c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x27C11Cu;
    SET_GPR_U32(ctx, 31, 0x27C124u);
    ctx->pc = 0x27C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C11Cu;
    // 0x27c120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x27C11Cu, 0x27C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C124u;
label_27c124:
    // 0x27c124: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27c124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27c128: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x27c128u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x27c12c: 0x24a5fb20  addiu       $a1, $a1, -0x4E0
    ctx->pc = 0x27c12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966048));
    // 0x27c130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27c130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c134: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C134u;
    SET_GPR_U32(ctx, 31, 0x27C13Cu);
    ctx->pc = 0x27C138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C134u;
    // 0x27c138: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C134u, 0x27C13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C13Cu;
label_27c13c:
    // 0x27c13c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x27c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_27c140:
    // 0x27c140: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27C140u;
    {
        const bool branch_taken_0x27c140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C140u;
        // 0x27c144: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c140) {
            ctx->pc = 0x27C154u;
            goto label_27c154;
        }
    }
    ctx->pc = 0x27C148u;
    // 0x27c148: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27C148u;
    SET_GPR_U32(ctx, 31, 0x27C150u);
    ctx->pc = 0x27C14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C148u;
    // 0x27c14c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27C148u, 0x27C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C150u;
label_27c150:
    // 0x27c150: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x27c150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_27c154:
    // 0x27c154: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x27c154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27c158: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x27c158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27c15c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27c15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27c160: 0x3e00008  jr          $ra
    ctx->pc = 0x27C160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C160u;
        // 0x27c164: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C168u;
}
