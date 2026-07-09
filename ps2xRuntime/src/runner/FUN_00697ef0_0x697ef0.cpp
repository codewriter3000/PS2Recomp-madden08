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

// Function: FUN_00697ef0
// Address: 0x697ef0 - 0x697fb0
void FUN_00697ef0_0x697ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00697ef0_0x697ef0");
#endif

    switch (ctx->pc) {
        case 0x697f74u: goto label_697f74;
        case 0x697f8cu: goto label_697f8c;
        case 0x697f9cu: goto label_697f9c;
        default: break;
    }

    ctx->pc = 0x697ef0u;

    // 0x697ef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x697ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x697ef4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x697ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x697ef8: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x697ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x697efc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x697efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x697f00: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x697f00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697f04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x697f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x697f08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x697f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697f0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x697f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x697f10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x697f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697f14: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x697f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x697f18: 0x2ca20015  sltiu       $v0, $a1, 0x15
    ctx->pc = 0x697f18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x697f1c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x697F1Cu;
    {
        const bool branch_taken_0x697f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697F1Cu;
        // 0x697f20: 0x2404006a  addiu       $a0, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697f1c) {
            ctx->pc = 0x697F60u;
            goto label_697f60;
        }
    }
    ctx->pc = 0x697F24u;
    // 0x697f24: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x697f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x697f28: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x697F28u;
    {
        const bool branch_taken_0x697f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697F28u;
        // 0x697f2c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697f28) {
            ctx->pc = 0x697F60u;
            goto label_697f60;
        }
    }
    ctx->pc = 0x697F30u;
    // 0x697f30: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x697f30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x697f34: 0x2442ecc0  addiu       $v0, $v0, -0x1340
    ctx->pc = 0x697f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962368));
    // 0x697f38: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x697f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x697f3c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x697f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x697f40: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x697f40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x697f44: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x697f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x697f48: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x697f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x697f4c: 0x2463ec20  addiu       $v1, $v1, -0x13E0
    ctx->pc = 0x697f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962208));
    // 0x697f50: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x697f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x697f54: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x697f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x697f58: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x697f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x697f5c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x697f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_697f60:
    // 0x697f60: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x697f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x697f64: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x697F64u;
    {
        const bool branch_taken_0x697f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697F64u;
        // 0x697f68: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697f64) {
            ctx->pc = 0x697F7Cu;
            goto label_697f7c;
        }
    }
    ctx->pc = 0x697F6Cu;
    // 0x697f6c: 0xc1a12fc  jal         func_684BF0
    ctx->pc = 0x697F6Cu;
    SET_GPR_U32(ctx, 31, 0x697F74u);
    ctx->pc = 0x697F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697F6Cu;
    // 0x697f70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BF0u, 0x697F6Cu, 0x697F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697F74u;
label_697f74:
    // 0x697f74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x697F74u;
    {
        const bool branch_taken_0x697f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697F74u;
        // 0x697f78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697f74) {
            ctx->pc = 0x697F90u;
            goto label_697f90;
        }
    }
    ctx->pc = 0x697F7Cu;
label_697f7c:
    // 0x697f7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x697f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697f80: 0x24a58928  addiu       $a1, $a1, -0x76D8
    ctx->pc = 0x697f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936872));
    // 0x697f84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x697F84u;
    SET_GPR_U32(ctx, 31, 0x697F8Cu);
    ctx->pc = 0x697F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697F84u;
    // 0x697f88: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x697F84u, 0x697F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697F8Cu;
label_697f8c:
    // 0x697f8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x697f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_697f90:
    // 0x697f90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x697f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697f94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x697F94u;
    SET_GPR_U32(ctx, 31, 0x697F9Cu);
    ctx->pc = 0x697F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697F94u;
    // 0x697f98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x697F94u, 0x697F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697F9Cu;
label_697f9c:
    // 0x697f9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x697f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x697fa0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x697fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x697fa4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x697fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x697fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x697FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x697FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697FA8u;
        // 0x697fac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x697FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x697FB0u;
}
