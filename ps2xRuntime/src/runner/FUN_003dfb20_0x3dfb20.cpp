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

// Function: FUN_003dfb20
// Address: 0x3dfb20 - 0x3dfbe8
void FUN_003dfb20_0x3dfb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dfb20_0x3dfb20");
#endif

    switch (ctx->pc) {
        case 0x3dfb3cu: goto label_3dfb3c;
        case 0x3dfb54u: goto label_3dfb54;
        case 0x3dfb68u: goto label_3dfb68;
        case 0x3dfb98u: goto label_3dfb98;
        case 0x3dfbccu: goto label_3dfbcc;
        default: break;
    }

    ctx->pc = 0x3dfb20u;

    // 0x3dfb20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dfb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dfb24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dfb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dfb28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dfb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dfb2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dfb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dfb30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3dfb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3dfb34: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3DFB34u;
    SET_GPR_U32(ctx, 31, 0x3DFB3Cu);
    ctx->pc = 0x3DFB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFB34u;
    // 0x3dfb38: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DFB34u, 0x3DFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFB3Cu;
label_3dfb3c:
    // 0x3dfb3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3dfb3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfb40: 0x3c057070  lui         $a1, 0x7070
    ctx->pc = 0x3dfb40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28784 << 16));
    // 0x3dfb44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3dfb44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfb48: 0x2404085c  addiu       $a0, $zero, 0x85C
    ctx->pc = 0x3dfb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2140));
    // 0x3dfb4c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3DFB4Cu;
    SET_GPR_U32(ctx, 31, 0x3DFB54u);
    ctx->pc = 0x3DFB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFB4Cu;
    // 0x3dfb50: 0x34a56e67  ori         $a1, $a1, 0x6E67 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DFB4Cu, 0x3DFB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFB54u;
label_3dfb54:
    // 0x3dfb54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3dfb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfb58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3dfb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfb5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dfb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfb60: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DFB60u;
    SET_GPR_U32(ctx, 31, 0x3DFB68u);
    ctx->pc = 0x3DFB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFB60u;
    // 0x3dfb64: 0x2406085c  addiu       $a2, $zero, 0x85C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DFB60u, 0x3DFB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFB68u;
label_3dfb68:
    // 0x3dfb68: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x3dfb68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x3dfb6c: 0x2602005b  addiu       $v0, $s0, 0x5B
    ctx->pc = 0x3dfb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 91));
    // 0x3dfb70: 0x3463ffc0  ori         $v1, $v1, 0xFFC0
    ctx->pc = 0x3dfb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65472);
    // 0x3dfb74: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x3dfb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x3dfb78: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3dfb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3dfb7c: 0x3c057069  lui         $a1, 0x7069
    ctx->pc = 0x3dfb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28777 << 16));
    // 0x3dfb80: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3dfb80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3dfb84: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3dfb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dfb88: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3dfb88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x3dfb8c: 0x34a56e67  ori         $a1, $a1, 0x6E67
    ctx->pc = 0x3dfb8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
    // 0x3dfb90: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DFB90u;
    SET_GPR_U32(ctx, 31, 0x3DFB98u);
    ctx->pc = 0x3DFB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFB90u;
    // 0x3dfb94: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DFB90u, 0x3DFB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFB98u;
label_3dfb98:
    // 0x3dfb98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3dfb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dfb9c: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x3dfb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3dfba0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3dfba0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfba4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3dfba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3dfba8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3dfba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3dfbac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3dfbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dfbb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3dfbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dfbb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3dfbb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfbb8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3dfbb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfbbc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3dfbbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfbc0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3dfbc0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfbc4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DFBC4u;
    SET_GPR_U32(ctx, 31, 0x3DFBCCu);
    ctx->pc = 0x3DFBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFBC4u;
    // 0x3dfbc8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DFBC4u, 0x3DFBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFBCCu;
label_3dfbcc:
    // 0x3dfbcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3dfbccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfbd0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dfbd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dfbd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dfbd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dfbd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dfbd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dfbdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3dfbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dfbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x3DFBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DFBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFBE0u;
        // 0x3dfbe4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DFBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DFBE8u;
}
