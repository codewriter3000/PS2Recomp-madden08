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

// Function: sub_00538D40
// Address: 0x538d40 - 0x538e30
void sub_00538D40_0x538d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538D40_0x538d40");
#endif

    switch (ctx->pc) {
        case 0x538d98u: goto label_538d98;
        case 0x538da4u: goto label_538da4;
        case 0x538dc8u: goto label_538dc8;
        case 0x538dd8u: goto label_538dd8;
        case 0x538de0u: goto label_538de0;
        default: break;
    }

    ctx->pc = 0x538d40u;

    // 0x538d40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x538d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x538d44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x538d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x538d48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x538d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x538d4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x538d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538d50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x538d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x538d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x538d58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x538d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x538d5c: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x538d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x538d60: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x538d60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x538d64: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x538d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x538d68: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x538D68u;
    {
        const bool branch_taken_0x538d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x538D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538D68u;
        // 0x538d6c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538d68) {
            ctx->pc = 0x538E14u;
            goto label_538e14;
        }
    }
    ctx->pc = 0x538D70u;
    // 0x538d70: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x538d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x538d74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x538d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x538d78: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x538D78u;
    {
        const bool branch_taken_0x538d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x538D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538D78u;
        // 0x538d7c: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538d78) {
            ctx->pc = 0x538DE8u;
            goto label_538de8;
        }
    }
    ctx->pc = 0x538D80u;
    // 0x538d80: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x538d80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x538d84: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x538d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x538d88: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x538d88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x538d8c: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x538d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x538d90: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x538D90u;
    SET_GPR_U32(ctx, 31, 0x538D98u);
    ctx->pc = 0x538D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538D90u;
    // 0x538d94: 0x24530030  addiu       $s3, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x538D90u, 0x538D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538D98u;
label_538d98:
    // 0x538d98: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x538d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x538d9c: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x538D9Cu;
    SET_GPR_U32(ctx, 31, 0x538DA4u);
    ctx->pc = 0x538DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538D9Cu;
    // 0x538da0: 0x24840340  addiu       $a0, $a0, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x538D9Cu, 0x538DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538DA4u;
label_538da4:
    // 0x538da4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x538da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x538da8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x538da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x538dac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x538DACu;
    {
        const bool branch_taken_0x538dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x538DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538DACu;
        // 0x538db0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538dac) {
            ctx->pc = 0x538DB8u;
            goto label_538db8;
        }
    }
    ctx->pc = 0x538DB4u;
    // 0x538db4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x538db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_538db8:
    // 0x538db8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x538db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538dbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x538dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538dc0: 0xc14e2f4  jal         func_538BD0
    ctx->pc = 0x538DC0u;
    SET_GPR_U32(ctx, 31, 0x538DC8u);
    ctx->pc = 0x538DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538DC0u;
    // 0x538dc4: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538BD0u, 0x538DC0u, 0x538DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538DC8u;
label_538dc8:
    // 0x538dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x538dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538dcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x538dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538dd0: 0xc14e2f4  jal         func_538BD0
    ctx->pc = 0x538DD0u;
    SET_GPR_U32(ctx, 31, 0x538DD8u);
    ctx->pc = 0x538DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538DD0u;
    // 0x538dd4: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538BD0u, 0x538DD0u, 0x538DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538DD8u;
label_538dd8:
    // 0x538dd8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x538DD8u;
    SET_GPR_U32(ctx, 31, 0x538DE0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x538DD8u, 0x538DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538DE0u;
label_538de0:
    // 0x538de0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x538DE0u;
    {
        const bool branch_taken_0x538de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x538DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538DE0u;
        // 0x538de4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538de0) {
            ctx->pc = 0x538E14u;
            goto label_538e14;
        }
    }
    ctx->pc = 0x538DE8u;
label_538de8:
    // 0x538de8: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x538de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x538dec: 0x246200ae  addiu       $v0, $v1, 0xAE
    ctx->pc = 0x538decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 174));
    // 0x538df0: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x538df0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x538df4: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x538df4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x538df8: 0xa46000ae  sh          $zero, 0xAE($v1)
    ctx->pc = 0x538df8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 174), (uint16_t)GPR_U32(ctx, 0));
    // 0x538dfc: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x538dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x538e00: 0x248200a8  addiu       $v0, $a0, 0xA8
    ctx->pc = 0x538e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
    // 0x538e04: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x538e04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x538e08: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x538e08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x538e0c: 0xa48000a8  sh          $zero, 0xA8($a0)
    ctx->pc = 0x538e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 168), (uint16_t)GPR_U32(ctx, 0));
    // 0x538e10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x538e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_538e14:
    // 0x538e14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x538e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538e18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x538e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538e1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x538e1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538e24: 0x3e00008  jr          $ra
    ctx->pc = 0x538E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538E24u;
        // 0x538e28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538E2Cu;
    // 0x538e2c: 0x0  nop
    ctx->pc = 0x538e2cu;
    // NOP
}
