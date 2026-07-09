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

// Function: FUN_00687ef8
// Address: 0x687ef8 - 0x687fb8
void FUN_00687ef8_0x687ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687ef8_0x687ef8");
#endif

    switch (ctx->pc) {
        case 0x687f28u: goto label_687f28;
        case 0x687f88u: goto label_687f88;
        case 0x687f9cu: goto label_687f9c;
        default: break;
    }

    ctx->pc = 0x687ef8u;

    // 0x687ef8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x687ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x687efc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x687efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x687f00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x687f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x687f04: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x687f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x687f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x687f0c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x687f0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x687f10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x687f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x687f14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x687f14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x687f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x687f1c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x687f1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f20: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x687F20u;
    SET_GPR_U32(ctx, 31, 0x687F28u);
    ctx->pc = 0x687F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687F20u;
    // 0x687f24: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x687F20u, 0x687F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687F28u;
label_687f28:
    // 0x687f28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x687f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x687f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687f30: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x687F30u;
    {
        const bool branch_taken_0x687f30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x687F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687F30u;
        // 0x687f34: 0x2403007c  addiu       $v1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687f30) {
            ctx->pc = 0x687F50u;
            goto label_687f50;
        }
    }
    ctx->pc = 0x687F38u;
    // 0x687f38: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x687f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x687f3c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x687f3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x687f40: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x687f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x687f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x687f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x687f48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x687F48u;
    {
        const bool branch_taken_0x687f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687F48u;
        // 0x687f4c: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687f48) {
            ctx->pc = 0x687F64u;
            goto label_687f64;
        }
    }
    ctx->pc = 0x687F50u;
label_687f50:
    // 0x687f50: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x687f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x687f54: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x687f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x687f58: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x687f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x687f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x687f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x687f60: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x687f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_687f64:
    // 0x687f64: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x687f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x687f68: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x687F68u;
    {
        const bool branch_taken_0x687f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x687f68) {
            ctx->pc = 0x687F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x687F68u;
            // 0x687f6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x687F90u;
            goto label_687f90;
        }
    }
    ctx->pc = 0x687F70u;
    // 0x687f70: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x687f70u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x687f74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x687f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x687f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f7c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x687f7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f80: 0xc1a1912  jal         func_686448
    ctx->pc = 0x687F80u;
    SET_GPR_U32(ctx, 31, 0x687F88u);
    ctx->pc = 0x687F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687F80u;
    // 0x687f84: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686448u, 0x687F80u, 0x687F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687F88u;
label_687f88:
    // 0x687f88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x687F88u;
    {
        const bool branch_taken_0x687f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687F88u;
        // 0x687f8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687f88) {
            ctx->pc = 0x687FA0u;
            goto label_687fa0;
        }
    }
    ctx->pc = 0x687F90u;
label_687f90:
    // 0x687f90: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x687f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687f94: 0xc1bd3e0  jal         func_6F4F80
    ctx->pc = 0x687F94u;
    SET_GPR_U32(ctx, 31, 0x687F9Cu);
    ctx->pc = 0x687F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687F94u;
    // 0x687f98: 0x320700ff  andi        $a3, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x687F94u, 0x687F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687F9Cu;
label_687f9c:
    // 0x687f9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x687f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_687fa0:
    // 0x687fa0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x687fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x687fa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x687fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x687fa8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x687fa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x687FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687FB0u;
        // 0x687fb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687FB8u;
}
