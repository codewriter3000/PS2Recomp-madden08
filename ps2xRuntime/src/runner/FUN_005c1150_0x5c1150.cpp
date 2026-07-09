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

// Function: FUN_005c1150
// Address: 0x5c1150 - 0x5c11b8
void FUN_005c1150_0x5c1150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c1150_0x5c1150");
#endif

    switch (ctx->pc) {
        case 0x5c118cu: goto label_5c118c;
        case 0x5c1198u: goto label_5c1198;
        default: break;
    }

    ctx->pc = 0x5c1150u;

    // 0x5c1150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c1150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c1154: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5c1154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5c1158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c1158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c115c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c115cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c1160: 0x2471e3d0  addiu       $s1, $v1, -0x1C30
    ctx->pc = 0x5c1160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
    // 0x5c1164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c1164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c1168: 0x962201b6  lhu         $v0, 0x1B6($s1)
    ctx->pc = 0x5c1168u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x92E586u));
    // 0x5c116c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5c116cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5c1170: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C1170u;
    {
        const bool branch_taken_0x5c1170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1170u;
        // 0x5c1174: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1170) {
            ctx->pc = 0x5C11A8u;
            goto label_5c11a8;
        }
    }
    ctx->pc = 0x5C1178u;
    // 0x5c1178: 0x26300186  addiu       $s0, $s1, 0x186
    ctx->pc = 0x5c1178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 390));
    // 0x5c117c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c117cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c1180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1184: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C1184u;
    SET_GPR_U32(ctx, 31, 0x5C118Cu);
    ctx->pc = 0x5C1188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1184u;
    // 0x5c1188: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C1184u, 0x5C118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C118Cu;
label_5c118c:
    // 0x5c118c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c118cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1190: 0xc12a0d0  jal         func_4A8340
    ctx->pc = 0x5C1190u;
    SET_GPR_U32(ctx, 31, 0x5C1198u);
    ctx->pc = 0x5C1194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1190u;
    // 0x5c1194: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8340u, 0x5C1190u, 0x5C1198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1198u;
label_5c1198:
    // 0x5c1198: 0x962201b6  lhu         $v0, 0x1B6($s1)
    ctx->pc = 0x5c1198u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 438)));
    // 0x5c119c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5c119cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5c11a0: 0xa62201b6  sh          $v0, 0x1B6($s1)
    ctx->pc = 0x5c11a0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 438), (uint16_t)GPR_U32(ctx, 2));
    // 0x5c11a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c11a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5c11a8:
    // 0x5c11a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c11a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c11ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c11acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c11b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C11B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C11B0u;
        // 0x5c11b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C11B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C11B8u;
}
