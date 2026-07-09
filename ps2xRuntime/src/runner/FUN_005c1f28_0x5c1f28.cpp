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

// Function: FUN_005c1f28
// Address: 0x5c1f28 - 0x5c1fe8
void FUN_005c1f28_0x5c1f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c1f28_0x5c1f28");
#endif

    switch (ctx->pc) {
        case 0x5c1f44u: goto label_5c1f44;
        case 0x5c1f50u: goto label_5c1f50;
        case 0x5c1f68u: goto label_5c1f68;
        case 0x5c1f9cu: goto label_5c1f9c;
        case 0x5c1facu: goto label_5c1fac;
        case 0x5c1fbcu: goto label_5c1fbc;
        case 0x5c1fccu: goto label_5c1fcc;
        default: break;
    }

    ctx->pc = 0x5c1f28u;

    // 0x5c1f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c1f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c1f2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c1f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c1f30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c1f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c1f34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c1f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c1f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c1f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c1f3c: 0xc17035a  jal         func_5C0D68
    ctx->pc = 0x5C1F3Cu;
    SET_GPR_U32(ctx, 31, 0x5C1F44u);
    ctx->pc = 0x5C1F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1F3Cu;
    // 0x5c1f40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0D68u, 0x5C1F3Cu, 0x5C1F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1F44u;
label_5c1f44:
    // 0x5c1f44: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c1f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c1f48: 0x2452e3d0  addiu       $s2, $v0, -0x1C30
    ctx->pc = 0x5c1f48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c1f4c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x5c1f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_5c1f50:
    // 0x5c1f50: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x5c1f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5c1f54: 0x920300ef  lbu         $v1, 0xEF($s0)
    ctx->pc = 0x5c1f54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 239)));
    // 0x5c1f58: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C1F58u;
    {
        const bool branch_taken_0x5c1f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1F58u;
        // 0x5c1f5c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1f58) {
            ctx->pc = 0x5C1F70u;
            goto label_5c1f70;
        }
    }
    ctx->pc = 0x5C1F60u;
    // 0x5c1f60: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5C1F60u;
    SET_GPR_U32(ctx, 31, 0x5C1F68u);
    ctx->pc = 0x5C1F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1F60u;
    // 0x5c1f64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5C1F60u, 0x5C1F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1F68u;
label_5c1f68:
    // 0x5c1f68: 0xa20000ef  sb          $zero, 0xEF($s0)
    ctx->pc = 0x5c1f68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 239), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c1f6c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c1f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c1f70:
    // 0x5c1f70: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c1f70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1f74: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x5c1f74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c1f78: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x5C1F78u;
    {
        const bool branch_taken_0x5c1f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1F78u;
        // 0x5c1f7c: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1f78) {
            ctx->pc = 0x5C1F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1f50;
        }
    }
    ctx->pc = 0x5C1F80u;
    // 0x5c1f80: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x5c1f80u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x5c1f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c1f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1f88: 0x2610e538  addiu       $s0, $s0, -0x1AC8
    ctx->pc = 0x5c1f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960440));
    // 0x5c1f8c: 0x2406001d  addiu       $a2, $zero, 0x1D
    ctx->pc = 0x5c1f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x5c1f90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c1f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1f94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C1F94u;
    SET_GPR_U32(ctx, 31, 0x5C1F9Cu);
    ctx->pc = 0x5C1F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1F94u;
    // 0x5c1f98: 0x2611fe98  addiu       $s1, $s0, -0x168 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C1F94u, 0x5C1F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1F9Cu;
label_5c1f9c:
    // 0x5c1f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c1f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1fa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c1fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1fa4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C1FA4u;
    SET_GPR_U32(ctx, 31, 0x5C1FACu);
    ctx->pc = 0x5C1FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1FA4u;
    // 0x5c1fa8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C1FA4u, 0x5C1FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1FACu;
label_5c1fac:
    // 0x5c1fac: 0x2604ff0c  addiu       $a0, $s0, -0xF4
    ctx->pc = 0x5c1facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967052));
    // 0x5c1fb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c1fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1fb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C1FB4u;
    SET_GPR_U32(ctx, 31, 0x5C1FBCu);
    ctx->pc = 0x5C1FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1FB4u;
    // 0x5c1fb8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C1FB4u, 0x5C1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1FBCu;
label_5c1fbc:
    // 0x5c1fbc: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x5c1fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x5c1fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c1fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1fc4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C1FC4u;
    SET_GPR_U32(ctx, 31, 0x5C1FCCu);
    ctx->pc = 0x5C1FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1FC4u;
    // 0x5c1fc8: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C1FC4u, 0x5C1FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1FCCu;
label_5c1fcc:
    // 0x5c1fcc: 0xa62001b6  sh          $zero, 0x1B6($s1)
    ctx->pc = 0x5c1fccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 438), (uint16_t)GPR_U32(ctx, 0));
    // 0x5c1fd0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c1fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1fd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c1fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1fd8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c1fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c1fdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c1fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1FE0u;
        // 0x5c1fe4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1FE8u;
}
