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

// Function: FUN_005d8ee8
// Address: 0x5d8ee8 - 0x5d8fb8
void FUN_005d8ee8_0x5d8ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d8ee8_0x5d8ee8");
#endif

    switch (ctx->pc) {
        case 0x5d8f0cu: goto label_5d8f0c;
        case 0x5d8f48u: goto label_5d8f48;
        case 0x5d8f50u: goto label_5d8f50;
        case 0x5d8f64u: goto label_5d8f64;
        default: break;
    }

    ctx->pc = 0x5d8ee8u;

    // 0x5d8ee8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d8ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d8eec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d8eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d8ef0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d8ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d8ef4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d8ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d8ef8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5d8ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5d8efc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5d8efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5d8f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d8f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8f04: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5D8F04u;
    SET_GPR_U32(ctx, 31, 0x5D8F0Cu);
    ctx->pc = 0x5D8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8F04u;
    // 0x5d8f08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5D8F04u, 0x5D8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8F0Cu;
label_5d8f0c:
    // 0x5d8f0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d8f0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8f10: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d8f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d8f14: 0x1242001f  beq         $s2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5D8F14u;
    {
        const bool branch_taken_0x5d8f14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D8F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8F14u;
        // 0x5d8f18: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8f14) {
            ctx->pc = 0x5D8F94u;
            goto label_5d8f94;
        }
    }
    ctx->pc = 0x5D8F1Cu;
    // 0x5d8f1c: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8f20: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d8f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d8f24: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8f28: 0x2484e5e0  addiu       $a0, $a0, -0x1A20
    ctx->pc = 0x5d8f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
    // 0x5d8f2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d8f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d8f30: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8f30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8f34: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5D8F34u;
    {
        const bool branch_taken_0x5d8f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8F34u;
        // 0x5d8f38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8f34) {
            ctx->pc = 0x5D8F94u;
            goto label_5d8f94;
        }
    }
    ctx->pc = 0x5D8F3Cu;
    // 0x5d8f3c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5d8f3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8f40: 0x24130290  addiu       $s3, $zero, 0x290
    ctx->pc = 0x5d8f40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5d8f48:
    // 0x5d8f48: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8F48u;
    SET_GPR_U32(ctx, 31, 0x5D8F50u);
    ctx->pc = 0x5D8F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8F48u;
    // 0x5d8f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8F48u, 0x5D8F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8F50u;
label_5d8f50:
    // 0x5d8f50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D8F50u;
    {
        const bool branch_taken_0x5d8f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8F50u;
        // 0x5d8f54: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8f50) {
            ctx->pc = 0x5D8F78u;
            goto label_5d8f78;
        }
    }
    ctx->pc = 0x5D8F58u;
    // 0x5d8f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8f5c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8F5Cu;
    SET_GPR_U32(ctx, 31, 0x5D8F64u);
    ctx->pc = 0x5D8F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8F5Cu;
    // 0x5d8f60: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8F5Cu, 0x5D8F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8F64u;
label_5d8f64:
    // 0x5d8f64: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x5d8f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x5d8f68: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5d8f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d8f6c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x5d8f6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5d8f70: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8f74: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8f74u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d8f78:
    // 0x5d8f78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5d8f78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d8f7c: 0x731018  mult        $v0, $v1, $s3
    ctx->pc = 0x5d8f7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d8f80: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x5d8f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5d8f84: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8f84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8f88: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5d8f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d8f8c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5D8F8Cu;
    {
        const bool branch_taken_0x5d8f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8F8Cu;
        // 0x5d8f90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8f8c) {
            ctx->pc = 0x5D8F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d8f48;
        }
    }
    ctx->pc = 0x5D8F94u;
label_5d8f94:
    // 0x5d8f94: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d8f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8f98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d8f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8f9c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d8f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8fa0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d8fa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8fa4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5d8fa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8fa8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5d8fa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8FB0u;
        // 0x5d8fb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8FB8u;
}
