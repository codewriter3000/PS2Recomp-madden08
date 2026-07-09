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

// Function: FUN_001b1c48
// Address: 0x1b1c48 - 0x1b22f8
void FUN_001b1c48_0x1b1c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b1c48_0x1b1c48");
#endif

    switch (ctx->pc) {
        case 0x1b1c90u: goto label_1b1c90;
        case 0x1b1ca8u: goto label_1b1ca8;
        case 0x1b1cc8u: goto label_1b1cc8;
        case 0x1b1ce8u: goto label_1b1ce8;
        case 0x1b1cf4u: goto label_1b1cf4;
        case 0x1b1ff8u: goto label_1b1ff8;
        case 0x1b2004u: goto label_1b2004;
        case 0x1b2020u: goto label_1b2020;
        case 0x1b202cu: goto label_1b202c;
        case 0x1b2048u: goto label_1b2048;
        case 0x1b2064u: goto label_1b2064;
        case 0x1b2080u: goto label_1b2080;
        case 0x1b2244u: goto label_1b2244;
        case 0x1b2288u: goto label_1b2288;
        case 0x1b22c4u: goto label_1b22c4;
        default: break;
    }

    ctx->pc = 0x1b1c48u;

    // 0x1b1c48: 0x27bdfc10  addiu       $sp, $sp, -0x3F0
    ctx->pc = 0x1b1c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966288));
    // 0x1b1c4c: 0xafa40338  sw          $a0, 0x338($sp)
    ctx->pc = 0x1b1c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 824), GPR_U32(ctx, 4));
    // 0x1b1c50: 0x7fbe0360  sq          $fp, 0x360($sp)
    ctx->pc = 0x1b1c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 30));
    // 0x1b1c54: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b1c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1b1c58: 0xafa5033c  sw          $a1, 0x33C($sp)
    ctx->pc = 0x1b1c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 828), GPR_U32(ctx, 5));
    // 0x1b1c5c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1b1c5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1c60: 0x7fb003e0  sq          $s0, 0x3E0($sp)
    ctx->pc = 0x1b1c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 16));
    // 0x1b1c64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b1c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1c68: 0x7fb103d0  sq          $s1, 0x3D0($sp)
    ctx->pc = 0x1b1c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 17));
    // 0x1b1c6c: 0x7fb203c0  sq          $s2, 0x3C0($sp)
    ctx->pc = 0x1b1c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 18));
    // 0x1b1c70: 0x7fb303b0  sq          $s3, 0x3B0($sp)
    ctx->pc = 0x1b1c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 19));
    // 0x1b1c74: 0x7fb403a0  sq          $s4, 0x3A0($sp)
    ctx->pc = 0x1b1c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 20));
    // 0x1b1c78: 0x7fb50390  sq          $s5, 0x390($sp)
    ctx->pc = 0x1b1c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 21));
    // 0x1b1c7c: 0x7fb60380  sq          $s6, 0x380($sp)
    ctx->pc = 0x1b1c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 22));
    // 0x1b1c80: 0x7fb70370  sq          $s7, 0x370($sp)
    ctx->pc = 0x1b1c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 23));
    // 0x1b1c84: 0xffbf0350  sd          $ra, 0x350($sp)
    ctx->pc = 0x1b1c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 848), GPR_U64(ctx, 31));
    // 0x1b1c88: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1B1C88u;
    SET_GPR_U32(ctx, 31, 0x1B1C90u);
    ctx->pc = 0x1B1C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1C88u;
    // 0x1b1c8c: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1B1C88u, 0x1B1C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1C90u;
label_1b1c90:
    // 0x1b1c90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b1c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b1c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1c98: 0x24a5cdf0  addiu       $a1, $a1, -0x3210
    ctx->pc = 0x1b1c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954480));
    // 0x1b1c9c: 0x24060123  addiu       $a2, $zero, 0x123
    ctx->pc = 0x1b1c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    // 0x1b1ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B1CA0u;
    SET_GPR_U32(ctx, 31, 0x1B1CA8u);
    ctx->pc = 0x1B1CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1CA0u;
    // 0x1b1ca4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B1CA0u, 0x1B1CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CA8u;
label_1b1ca8:
    // 0x1b1ca8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1b1ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b1cac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b1cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b1cb0: 0xafa20340  sw          $v0, 0x340($sp)
    ctx->pc = 0x1b1cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 832), GPR_U32(ctx, 2));
    // 0x1b1cb4: 0x24a5ce30  addiu       $a1, $a1, -0x31D0
    ctx->pc = 0x1b1cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954544));
    // 0x1b1cb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1cbc: 0x24060123  addiu       $a2, $zero, 0x123
    ctx->pc = 0x1b1cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    // 0x1b1cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B1CC0u;
    SET_GPR_U32(ctx, 31, 0x1B1CC8u);
    ctx->pc = 0x1B1CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1CC0u;
    // 0x1b1cc4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B1CC0u, 0x1B1CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CC8u;
label_1b1cc8:
    // 0x1b1cc8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1b1cc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b1ccc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b1cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b1cd0: 0xafa20344  sw          $v0, 0x344($sp)
    ctx->pc = 0x1b1cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 836), GPR_U32(ctx, 2));
    // 0x1b1cd4: 0x24a5ce70  addiu       $a1, $a1, -0x3190
    ctx->pc = 0x1b1cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954608));
    // 0x1b1cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1cdc: 0x24060123  addiu       $a2, $zero, 0x123
    ctx->pc = 0x1b1cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    // 0x1b1ce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B1CE0u;
    SET_GPR_U32(ctx, 31, 0x1B1CE8u);
    ctx->pc = 0x1B1CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1CE0u;
    // 0x1b1ce4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B1CE0u, 0x1B1CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CE8u;
label_1b1ce8:
    // 0x1b1ce8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1b1ce8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b1cec: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1B1CECu;
    SET_GPR_U32(ctx, 31, 0x1B1CF4u);
    ctx->pc = 0x1B1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1CECu;
    // 0x1b1cf0: 0xafa20348  sw          $v0, 0x348($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B1CECu, 0x1B1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CF4u;
label_1b1cf4:
    // 0x1b1cf4: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b1cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b1cf8: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1b1cf8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x1b1cfc: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b1cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b1d00: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b1d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b1d04: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b1d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b1d08: 0x356b0003  ori         $t3, $t3, 0x3
    ctx->pc = 0x1b1d08u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)3);
    // 0x1b1d0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b1d10: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1b1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b1d14: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1b1d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1b1d18: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1b1d18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b1d1c: 0xac6b0020  sw          $t3, 0x20($v1)
    ctx->pc = 0x1b1d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 11));
    // 0x1b1d20: 0x34029a82  ori         $v0, $zero, 0x9A82
    ctx->pc = 0x1b1d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b1d24: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b1d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b1d28: 0x34428aa8  ori         $v0, $v0, 0x8AA8
    ctx->pc = 0x1b1d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35496);
    // 0x1b1d2c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b1d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b1d30: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1b1d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1b1d34: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b1d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b1d38: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x1b1d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x1b1d3c: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x1b1d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x1b1d40: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x1b1d40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b1d44: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1b1d44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1b1d48: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x1b1d48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x1b1d4c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1b1d4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1b1d50: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1b1d50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1b1d54: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1b1d54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1b1d58: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1b1d58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1b1d5c: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x1b1d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x1b1d60: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x1b1d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b1d64: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1b1d64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1b1d68: 0x3c024d41  lui         $v0, 0x4D41
    ctx->pc = 0x1b1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
    // 0x1b1d6c: 0xffa50078  sd          $a1, 0x78($sp)
    ctx->pc = 0x1b1d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 5));
    // 0x1b1d70: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x1b1d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x1b1d74: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1b1d74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1b1d78: 0x3414b282  ori         $s4, $zero, 0xB282
    ctx->pc = 0x1b1d78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b1d7c: 0x14a438  dsll        $s4, $s4, 16
    ctx->pc = 0x1b1d7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 16);
    // 0x1b1d80: 0x369498a0  ori         $s4, $s4, 0x98A0
    ctx->pc = 0x1b1d80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)39072);
    // 0x1b1d84: 0x14a438  dsll        $s4, $s4, 16
    ctx->pc = 0x1b1d84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 16);
    // 0x1b1d88: 0x36948892  ori         $s4, $s4, 0x8892
    ctx->pc = 0x1b1d88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)34962);
    // 0x1b1d8c: 0x14a3f8  dsll        $s4, $s4, 15
    ctx->pc = 0x1b1d8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 15);
    // 0x1b1d90: 0x36944750  ori         $s4, $s4, 0x4750
    ctx->pc = 0x1b1d90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)18256);
    // 0x1b1d94: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b1d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b1d98: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x1b1d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1b1d9c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b1d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b1da0: 0x3402ae82  ori         $v0, $zero, 0xAE82
    ctx->pc = 0x1b1da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b1da4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b1da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b1da8: 0x344286a0  ori         $v0, $v0, 0x86A0
    ctx->pc = 0x1b1da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34464);
    // 0x1b1dac: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b1dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b1db0: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1b1db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1b1db4: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b1db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b1db8: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1b1db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1b1dbc: 0xac6b0020  sw          $t3, 0x20($v1)
    ctx->pc = 0x1b1dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 11));
    // 0x1b1dc0: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x1b1dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1b1dc4: 0xffa20090  sd          $v0, 0x90($sp)
    ctx->pc = 0x1b1dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 2));
    // 0x1b1dc8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1b1dc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1dcc: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x1b1dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x1b1dd0: 0x3c025741  lui         $v0, 0x5741
    ctx->pc = 0x1b1dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22337 << 16));
    // 0x1b1dd4: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1b1dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1b1dd8: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x1b1dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x1b1ddc: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x1b1ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x1b1de0: 0x3c130002  lui         $s3, 0x2
    ctx->pc = 0x1b1de0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)2 << 16));
    // 0x1b1de4: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1b1de4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1b1de8: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1b1de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b1dec: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1b1decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1b1df0: 0x36730009  ori         $s3, $s3, 0x9
    ctx->pc = 0x1b1df0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)9);
    // 0x1b1df4: 0xac950004  sw          $s5, 0x4($a0)
    ctx->pc = 0x1b1df4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 21));
    // 0x1b1df8: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x1b1df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b1dfc: 0xacb30020  sw          $s3, 0x20($a1)
    ctx->pc = 0x1b1dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 19));
    // 0x1b1e00: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1b1e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1b1e04: 0xafb000b0  sw          $s0, 0xB0($sp)
    ctx->pc = 0x1b1e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
    // 0x1b1e08: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1b1e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b1e0c: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x1b1e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x1b1e10: 0x34048c9e  ori         $a0, $zero, 0x8C9E
    ctx->pc = 0x1b1e10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b1e14: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b1e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b1e18: 0x3484a6a0  ori         $a0, $a0, 0xA6A0
    ctx->pc = 0x1b1e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42656);
    // 0x1b1e1c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b1e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b1e20: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1b1e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1b1e24: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1b1e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1b1e28: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1b1e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1b1e2c: 0xacb00010  sw          $s0, 0x10($a1)
    ctx->pc = 0x1b1e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 16));
    // 0x1b1e30: 0x34078c9e  ori         $a3, $zero, 0x8C9E
    ctx->pc = 0x1b1e30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b1e34: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b1e34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b1e38: 0x34e7a6a0  ori         $a3, $a3, 0xA6A0
    ctx->pc = 0x1b1e38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42656);
    // 0x1b1e3c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b1e3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b1e40: 0x34e7a4b2  ori         $a3, $a3, 0xA4B2
    ctx->pc = 0x1b1e40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42162);
    // 0x1b1e44: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b1e44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b1e48: 0x34e74553  ori         $a3, $a3, 0x4553
    ctx->pc = 0x1b1e48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17747);
    // 0x1b1e4c: 0xaca60018  sw          $a2, 0x18($a1)
    ctx->pc = 0x1b1e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 6));
    // 0x1b1e50: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1b1e50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b1e54: 0xac4b0020  sw          $t3, 0x20($v0)
    ctx->pc = 0x1b1e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 11));
    // 0x1b1e58: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x1b1e58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1b1e5c: 0xffa400e0  sd          $a0, 0xE0($sp)
    ctx->pc = 0x1b1e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 4));
    // 0x1b1e60: 0x3c03464f  lui         $v1, 0x464F
    ctx->pc = 0x1b1e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17999 << 16));
    // 0x1b1e64: 0xafaa00d8  sw          $t2, 0xD8($sp)
    ctx->pc = 0x1b1e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 10));
    // 0x1b1e68: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x1b1e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x1b1e6c: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x1b1e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x1b1e70: 0x27ac0128  addiu       $t4, $sp, 0x128
    ctx->pc = 0x1b1e70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1b1e74: 0xffb400f0  sd          $s4, 0xF0($sp)
    ctx->pc = 0x1b1e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 20));
    // 0x1b1e78: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x1b1e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b1e7c: 0xaccb0020  sw          $t3, 0x20($a2)
    ctx->pc = 0x1b1e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 11));
    // 0x1b1e80: 0x27a40178  addiu       $a0, $sp, 0x178
    ctx->pc = 0x1b1e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1b1e84: 0xffa70108  sd          $a3, 0x108($sp)
    ctx->pc = 0x1b1e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 7));
    // 0x1b1e88: 0x34099296  ori         $t1, $zero, 0x9296
    ctx->pc = 0x1b1e88u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37526);
    // 0x1b1e8c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b1e8cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b1e90: 0x3529a6a0  ori         $t1, $t1, 0xA6A0
    ctx->pc = 0x1b1e90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42656);
    // 0x1b1e94: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b1e94u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b1e98: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x1b1e98u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x1b1e9c: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b1e9cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b1ea0: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x1b1ea0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x1b1ea4: 0xafaa0100  sw          $t2, 0x100($sp)
    ctx->pc = 0x1b1ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 10));
    // 0x1b1ea8: 0x34079296  ori         $a3, $zero, 0x9296
    ctx->pc = 0x1b1ea8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37526);
    // 0x1b1eac: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b1eacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b1eb0: 0x34e7a6a0  ori         $a3, $a3, 0xA6A0
    ctx->pc = 0x1b1eb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42656);
    // 0x1b1eb4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b1eb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b1eb8: 0x34e7a4b2  ori         $a3, $a3, 0xA4B2
    ctx->pc = 0x1b1eb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42162);
    // 0x1b1ebc: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b1ebcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b1ec0: 0x34e74553  ori         $a3, $a3, 0x4553
    ctx->pc = 0x1b1ec0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17747);
    // 0x1b1ec4: 0xaccd0010  sw          $t5, 0x10($a2)
    ctx->pc = 0x1b1ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 13));
    // 0x1b1ec8: 0x27b70024  addiu       $s7, $sp, 0x24
    ctx->pc = 0x1b1ec8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1b1ecc: 0xafbe0118  sw          $fp, 0x118($sp)
    ctx->pc = 0x1b1eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 30));
    // 0x1b1ed0: 0x3c0e494b  lui         $t6, 0x494B
    ctx->pc = 0x1b1ed0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18763 << 16));
    // 0x1b1ed4: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x1b1ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x1b1ed8: 0x35ce5350  ori         $t6, $t6, 0x5350
    ctx->pc = 0x1b1ed8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21328);
    // 0x1b1edc: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x1b1edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x1b1ee0: 0x27ad01a0  addiu       $t5, $sp, 0x1A0
    ctx->pc = 0x1b1ee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1b1ee4: 0xad150004  sw          $s5, 0x4($t0)
    ctx->pc = 0x1b1ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 21));
    // 0x1b1ee8: 0x27b101c8  addiu       $s1, $sp, 0x1C8
    ctx->pc = 0x1b1ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x1b1eec: 0xad930020  sw          $s3, 0x20($t4)
    ctx->pc = 0x1b1eecu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 19));
    // 0x1b1ef0: 0x27b201f0  addiu       $s2, $sp, 0x1F0
    ctx->pc = 0x1b1ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1b1ef4: 0xafb00128  sw          $s0, 0x128($sp)
    ctx->pc = 0x1b1ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 16));
    // 0x1b1ef8: 0x34198a88  ori         $t9, $zero, 0x8A88
    ctx->pc = 0x1b1ef8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1b1efc: 0x19cc38  dsll        $t9, $t9, 16
    ctx->pc = 0x1b1efcu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << 16);
    // 0x1b1f00: 0x3739a6a0  ori         $t9, $t9, 0xA6A0
    ctx->pc = 0x1b1f00u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)42656);
    // 0x1b1f04: 0x19cc38  dsll        $t9, $t9, 16
    ctx->pc = 0x1b1f04u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << 16);
    // 0x1b1f08: 0x37398892  ori         $t9, $t9, 0x8892
    ctx->pc = 0x1b1f08u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)34962);
    // 0x1b1f0c: 0x19cbf8  dsll        $t9, $t9, 15
    ctx->pc = 0x1b1f0cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << 15);
    // 0x1b1f10: 0x37394750  ori         $t9, $t9, 0x4750
    ctx->pc = 0x1b1f10u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)18256);
    // 0x1b1f14: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x1b1f14u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x1b1f18: 0x34168a88  ori         $s6, $zero, 0x8A88
    ctx->pc = 0x1b1f18u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x1b1f1c: 0x16b438  dsll        $s6, $s6, 16
    ctx->pc = 0x1b1f1cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << 16);
    // 0x1b1f20: 0x36d6a6a0  ori         $s6, $s6, 0xA6A0
    ctx->pc = 0x1b1f20u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)42656);
    // 0x1b1f24: 0x16b438  dsll        $s6, $s6, 16
    ctx->pc = 0x1b1f24u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << 16);
    // 0x1b1f28: 0x36d6a4b2  ori         $s6, $s6, 0xA4B2
    ctx->pc = 0x1b1f28u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)42162);
    // 0x1b1f2c: 0x16b3f8  dsll        $s6, $s6, 15
    ctx->pc = 0x1b1f2cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << 15);
    // 0x1b1f30: 0x36d64553  ori         $s6, $s6, 0x4553
    ctx->pc = 0x1b1f30u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)17747);
    // 0x1b1f34: 0xad900010  sw          $s0, 0x10($t4)
    ctx->pc = 0x1b1f34u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 16));
    // 0x1b1f38: 0x27b80030  addiu       $t8, $sp, 0x30
    ctx->pc = 0x1b1f38u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b1f3c: 0xad840018  sw          $a0, 0x18($t4)
    ctx->pc = 0x1b1f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 4));
    // 0x1b1f40: 0x3c0f4544  lui         $t7, 0x4544
    ctx->pc = 0x1b1f40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17732 << 16));
    // 0x1b1f44: 0xac4b0020  sw          $t3, 0x20($v0)
    ctx->pc = 0x1b1f44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 11));
    // 0x1b1f48: 0x35ef5350  ori         $t7, $t7, 0x5350
    ctx->pc = 0x1b1f48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21328);
    // 0x1b1f4c: 0xffa90158  sd          $t1, 0x158($sp)
    ctx->pc = 0x1b1f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 9));
    // 0x1b1f50: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b1f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1b1f54: 0xafaa0150  sw          $t2, 0x150($sp)
    ctx->pc = 0x1b1f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 10));
    // 0x1b1f58: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b1f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b1f5c: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x1b1f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x1b1f60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b1f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f64: 0xffb40168  sd          $s4, 0x168($sp)
    ctx->pc = 0x1b1f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 20));
    // 0x1b1f68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b1f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b1f6c: 0x8fa60338  lw          $a2, 0x338($sp)
    ctx->pc = 0x1b1f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 824)));
    // 0x1b1f70: 0x27a80330  addiu       $t0, $sp, 0x330
    ctx->pc = 0x1b1f70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x1b1f74: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b1f74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b1f78: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b1f78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f7c: 0xffa70180  sd          $a3, 0x180($sp)
    ctx->pc = 0x1b1f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 7));
    // 0x1b1f80: 0xafaa0178  sw          $t2, 0x178($sp)
    ctx->pc = 0x1b1f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 10));
    // 0x1b1f84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b1f84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f88: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1b1f88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1b1f8c: 0xafbe0190  sw          $fp, 0x190($sp)
    ctx->pc = 0x1b1f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 30));
    // 0x1b1f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f94: 0xaeec0008  sw          $t4, 0x8($s7)
    ctx->pc = 0x1b1f94u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 12));
    // 0x1b1f98: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x1b1f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
    // 0x1b1f9c: 0xaef50004  sw          $s5, 0x4($s7)
    ctx->pc = 0x1b1f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 21));
    // 0x1b1fa0: 0xadb30020  sw          $s3, 0x20($t5)
    ctx->pc = 0x1b1fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 19));
    // 0x1b1fa4: 0xafb001a0  sw          $s0, 0x1A0($sp)
    ctx->pc = 0x1b1fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 16));
    // 0x1b1fa8: 0xadb00010  sw          $s0, 0x10($t5)
    ctx->pc = 0x1b1fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 16));
    // 0x1b1fac: 0xadb10008  sw          $s1, 0x8($t5)
    ctx->pc = 0x1b1facu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 17));
    // 0x1b1fb0: 0xadb20018  sw          $s2, 0x18($t5)
    ctx->pc = 0x1b1fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 18));
    // 0x1b1fb4: 0xae2b0020  sw          $t3, 0x20($s1)
    ctx->pc = 0x1b1fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 11));
    // 0x1b1fb8: 0xffb901d0  sd          $t9, 0x1D0($sp)
    ctx->pc = 0x1b1fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 25));
    // 0x1b1fbc: 0xafaa01c8  sw          $t2, 0x1C8($sp)
    ctx->pc = 0x1b1fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 10));
    // 0x1b1fc0: 0xae2a0010  sw          $t2, 0x10($s1)
    ctx->pc = 0x1b1fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 10));
    // 0x1b1fc4: 0xffb401e0  sd          $s4, 0x1E0($sp)
    ctx->pc = 0x1b1fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 20));
    // 0x1b1fc8: 0xae4b0020  sw          $t3, 0x20($s2)
    ctx->pc = 0x1b1fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 11));
    // 0x1b1fcc: 0xafaa01f0  sw          $t2, 0x1F0($sp)
    ctx->pc = 0x1b1fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 10));
    // 0x1b1fd0: 0xffb601f8  sd          $s6, 0x1F8($sp)
    ctx->pc = 0x1b1fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 504), GPR_U64(ctx, 22));
    // 0x1b1fd4: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x1b1fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x1b1fd8: 0xafbe0208  sw          $fp, 0x208($sp)
    ctx->pc = 0x1b1fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 30));
    // 0x1b1fdc: 0xaf0d0008  sw          $t5, 0x8($t8)
    ctx->pc = 0x1b1fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 8), GPR_U32(ctx, 13));
    // 0x1b1fe0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x1b1fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x1b1fe4: 0xaf150004  sw          $s5, 0x4($t8)
    ctx->pc = 0x1b1fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 4), GPR_U32(ctx, 21));
    // 0x1b1fe8: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1b1fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1b1fec: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1b1fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1b1ff0: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B1FF0u;
    SET_GPR_U32(ctx, 31, 0x1B1FF8u);
    ctx->pc = 0x1B1FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FF0u;
    // 0x1b1ff4: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B1FF0u, 0x1B1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FF8u;
label_1b1ff8:
    // 0x1b1ff8: 0x27a50334  addiu       $a1, $sp, 0x334
    ctx->pc = 0x1b1ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x1b1ffc: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B1FFCu;
    SET_GPR_U32(ctx, 31, 0x1B2004u);
    ctx->pc = 0x1B2000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FFCu;
    // 0x1b2000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B1FFCu, 0x1B2004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2004u;
label_1b2004:
    // 0x1b2004: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b2004u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b2008: 0x8fa50334  lw          $a1, 0x334($sp)
    ctx->pc = 0x1b2008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 820)));
    // 0x1b200c: 0x8fa60330  lw          $a2, 0x330($sp)
    ctx->pc = 0x1b200cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1b2010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2014: 0x24e72c90  addiu       $a3, $a3, 0x2C90
    ctx->pc = 0x1b2014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11408));
    // 0x1b2018: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B2018u;
    SET_GPR_U32(ctx, 31, 0x1B2020u);
    ctx->pc = 0x1B201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2018u;
    // 0x1b201c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B2018u, 0x1B2020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2020u;
label_1b2020:
    // 0x1b2020: 0x8fa40330  lw          $a0, 0x330($sp)
    ctx->pc = 0x1b2020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1b2024: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B2024u;
    SET_GPR_U32(ctx, 31, 0x1B202Cu);
    ctx->pc = 0x1B2028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2024u;
    // 0x1b2028: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B2024u, 0x1B202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B202Cu;
label_1b202c:
    // 0x1b202c: 0x8fad0340  lw          $t5, 0x340($sp)
    ctx->pc = 0x1b202cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x1b2030: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2030u;
    {
        const bool branch_taken_0x1b2030 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2030u;
        // 0x1b2034: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2030) {
            ctx->pc = 0x1B2048u;
            goto label_1b2048;
        }
    }
    ctx->pc = 0x1B2038u;
    // 0x1b2038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b203c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b203cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b2040: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B2040u;
    SET_GPR_U32(ctx, 31, 0x1B2048u);
    ctx->pc = 0x1B2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2040u;
    // 0x1b2044: 0x24060123  addiu       $a2, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B2040u, 0x1B2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2048u;
label_1b2048:
    // 0x1b2048: 0x8fa20344  lw          $v0, 0x344($sp)
    ctx->pc = 0x1b2048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x1b204c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B204Cu;
    {
        const bool branch_taken_0x1b204c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B204Cu;
        // 0x1b2050: 0x3c05494b  lui         $a1, 0x494B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b204c) {
            ctx->pc = 0x1B2064u;
            goto label_1b2064;
        }
    }
    ctx->pc = 0x1B2054u;
    // 0x1b2054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2058: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b2058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b205c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B205Cu;
    SET_GPR_U32(ctx, 31, 0x1B2064u);
    ctx->pc = 0x1B2060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B205Cu;
    // 0x1b2060: 0x24060123  addiu       $a2, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B205Cu, 0x1B2064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2064u;
label_1b2064:
    // 0x1b2064: 0x8fad0348  lw          $t5, 0x348($sp)
    ctx->pc = 0x1b2064u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 840)));
    // 0x1b2068: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2068u;
    {
        const bool branch_taken_0x1b2068 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2068u;
        // 0x1b206c: 0x3c054544  lui         $a1, 0x4544 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2068) {
            ctx->pc = 0x1B2080u;
            goto label_1b2080;
        }
    }
    ctx->pc = 0x1B2070u;
    // 0x1b2070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2074: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b2074u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b2078: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B2078u;
    SET_GPR_U32(ctx, 31, 0x1B2080u);
    ctx->pc = 0x1B207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2078u;
    // 0x1b207c: 0x24060123  addiu       $a2, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B2078u, 0x1B2080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2080u;
label_1b2080:
    // 0x1b2080: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2080u;
    {
        const bool branch_taken_0x1b2080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2080u;
        // 0x1b2084: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2080) {
            ctx->pc = 0x1B20A0u;
            goto label_1b20a0;
        }
    }
    ctx->pc = 0x1B2088u;
    // 0x1b2088: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2088u;
    {
        const bool branch_taken_0x1b2088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2088u;
        // 0x1b208c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2088) {
            ctx->pc = 0x1B20A0u;
            goto label_1b20a0;
        }
    }
    ctx->pc = 0x1B2090u;
    // 0x1b2090: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2090u;
    {
        const bool branch_taken_0x1b2090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2090u;
        // 0x1b2094: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2090) {
            ctx->pc = 0x1B20A0u;
            goto label_1b20a0;
        }
    }
    ctx->pc = 0x1B2098u;
    // 0x1b2098: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2098u;
    {
        const bool branch_taken_0x1b2098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2098u;
        // 0x1b209c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2098) {
            ctx->pc = 0x1B20A4u;
            goto label_1b20a4;
        }
    }
    ctx->pc = 0x1B20A0u;
label_1b20a0:
    // 0x1b20a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b20a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b20a4:
    // 0x1b20a4: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1B20A4u;
    {
        const bool branch_taken_0x1b20a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B20A4u;
        // 0x1b20a8: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b20a4) {
            ctx->pc = 0x1B22C4u;
            goto label_1b22c4;
        }
    }
    ctx->pc = 0x1B20ACu;
    // 0x1b20ac: 0x27a80220  addiu       $t0, $sp, 0x220
    ctx->pc = 0x1b20acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x1b20b0: 0x34426173  ori         $v0, $v0, 0x6173
    ctx->pc = 0x1b20b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24947);
    // 0x1b20b4: 0x3c036474  lui         $v1, 0x6474
    ctx->pc = 0x1b20b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25716 << 16));
    // 0x1b20b8: 0x3c046474  lui         $a0, 0x6474
    ctx->pc = 0x1b20b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25716 << 16));
    // 0x1b20bc: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x1b20bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x1b20c0: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x1b20c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x1b20c4: 0x3c076179  lui         $a3, 0x6179
    ctx->pc = 0x1b20c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24953 << 16));
    // 0x1b20c8: 0x3c096e69  lui         $t1, 0x6E69
    ctx->pc = 0x1b20c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28265 << 16));
    // 0x1b20cc: 0x3c0a7566  lui         $t2, 0x7566
    ctx->pc = 0x1b20ccu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)30054 << 16));
    // 0x1b20d0: 0x3c0b6e69  lui         $t3, 0x6E69
    ctx->pc = 0x1b20d0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28265 << 16));
    // 0x1b20d4: 0x3c0c7266  lui         $t4, 0x7266
    ctx->pc = 0x1b20d4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)29286 << 16));
    // 0x1b20d8: 0x3c0d6666  lui         $t5, 0x6666
    ctx->pc = 0x1b20d8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)26214 << 16));
    // 0x1b20dc: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b20dcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b20e0: 0x34637573  ori         $v1, $v1, 0x7573
    ctx->pc = 0x1b20e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30067);
    // 0x1b20e4: 0x34846373  ori         $a0, $a0, 0x6373
    ctx->pc = 0x1b20e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25459);
    // 0x1b20e8: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x1b20e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x1b20ec: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x1b20ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x1b20f0: 0x34e76373  ori         $a3, $a3, 0x6373
    ctx->pc = 0x1b20f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25459);
    // 0x1b20f4: 0x35296173  ori         $t1, $t1, 0x6173
    ctx->pc = 0x1b20f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)24947);
    // 0x1b20f8: 0x354a7573  ori         $t2, $t2, 0x7573
    ctx->pc = 0x1b20f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30067);
    // 0x1b20fc: 0x356b7373  ori         $t3, $t3, 0x7373
    ctx->pc = 0x1b20fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29555);
    // 0x1b2100: 0x358c6c73  ori         $t4, $t4, 0x6C73
    ctx->pc = 0x1b2100u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)27763);
    // 0x1b2104: 0x35ad6c73  ori         $t5, $t5, 0x6C73
    ctx->pc = 0x1b2104u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)27763);
    // 0x1b2108: 0x3c116b73  lui         $s1, 0x6B73
    ctx->pc = 0x1b2108u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)27507 << 16));
    // 0x1b210c: 0xafa30238  sw          $v1, 0x238($sp)
    ctx->pc = 0x1b210cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 3));
    // 0x1b2110: 0xafa40248  sw          $a0, 0x248($sp)
    ctx->pc = 0x1b2110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 4));
    // 0x1b2114: 0x36316c73  ori         $s1, $s1, 0x6C73
    ctx->pc = 0x1b2114u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27763);
    // 0x1b2118: 0xafa50258  sw          $a1, 0x258($sp)
    ctx->pc = 0x1b2118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 5));
    // 0x1b211c: 0x3c106174  lui         $s0, 0x6174
    ctx->pc = 0x1b211cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24948 << 16));
    // 0x1b2120: 0xafa60268  sw          $a2, 0x268($sp)
    ctx->pc = 0x1b2120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 6));
    // 0x1b2124: 0x3c0f6d66  lui         $t7, 0x6D66
    ctx->pc = 0x1b2124u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28006 << 16));
    // 0x1b2128: 0xafa70278  sw          $a3, 0x278($sp)
    ctx->pc = 0x1b2128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 7));
    // 0x1b212c: 0x3c0e4957  lui         $t6, 0x4957
    ctx->pc = 0x1b212cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18775 << 16));
    // 0x1b2130: 0xafa90288  sw          $t1, 0x288($sp)
    ctx->pc = 0x1b2130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 648), GPR_U32(ctx, 9));
    // 0x1b2134: 0x3c025041  lui         $v0, 0x5041
    ctx->pc = 0x1b2134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20545 << 16));
    // 0x1b2138: 0xafaa0298  sw          $t2, 0x298($sp)
    ctx->pc = 0x1b2138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 10));
    // 0x1b213c: 0x36106473  ori         $s0, $s0, 0x6473
    ctx->pc = 0x1b213cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)25715);
    // 0x1b2140: 0xafab02a8  sw          $t3, 0x2A8($sp)
    ctx->pc = 0x1b2140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 11));
    // 0x1b2144: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x1b2144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x1b2148: 0xafac02b8  sw          $t4, 0x2B8($sp)
    ctx->pc = 0x1b2148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 12));
    // 0x1b214c: 0x35ef6b73  ori         $t7, $t7, 0x6B73
    ctx->pc = 0x1b214cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)27507);
    // 0x1b2150: 0xafad02c8  sw          $t5, 0x2C8($sp)
    ctx->pc = 0x1b2150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 13));
    // 0x1b2154: 0x35ce5354  ori         $t6, $t6, 0x5354
    ctx->pc = 0x1b2154u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21332);
    // 0x1b2158: 0xafa00224  sw          $zero, 0x224($sp)
    ctx->pc = 0x1b2158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 0));
    // 0x1b215c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b215cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1b2160: 0xafbe0220  sw          $fp, 0x220($sp)
    ctx->pc = 0x1b2160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 30));
    // 0x1b2164: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b2164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b2168: 0xafa00234  sw          $zero, 0x234($sp)
    ctx->pc = 0x1b2168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 0));
    // 0x1b216c: 0x27a70320  addiu       $a3, $sp, 0x320
    ctx->pc = 0x1b216cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x1b2170: 0xafbe0230  sw          $fp, 0x230($sp)
    ctx->pc = 0x1b2170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 30));
    // 0x1b2174: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x1b2174u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2178: 0xafa00244  sw          $zero, 0x244($sp)
    ctx->pc = 0x1b2178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 0));
    // 0x1b217c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2180: 0xafbe0240  sw          $fp, 0x240($sp)
    ctx->pc = 0x1b2180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 30));
    // 0x1b2184: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b2184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2188: 0xafa00254  sw          $zero, 0x254($sp)
    ctx->pc = 0x1b2188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 0));
    // 0x1b218c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b218cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2190: 0xafbe0250  sw          $fp, 0x250($sp)
    ctx->pc = 0x1b2190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 30));
    // 0x1b2194: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b2194u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2198: 0xafa00264  sw          $zero, 0x264($sp)
    ctx->pc = 0x1b2198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 0));
    // 0x1b219c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b219cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21a0: 0xafbe0260  sw          $fp, 0x260($sp)
    ctx->pc = 0x1b21a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 30));
    // 0x1b21a4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b21a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21a8: 0xafa00274  sw          $zero, 0x274($sp)
    ctx->pc = 0x1b21a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 0));
    // 0x1b21ac: 0xafbe0270  sw          $fp, 0x270($sp)
    ctx->pc = 0x1b21acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 30));
    // 0x1b21b0: 0xafa00284  sw          $zero, 0x284($sp)
    ctx->pc = 0x1b21b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 644), GPR_U32(ctx, 0));
    // 0x1b21b4: 0xafbe0280  sw          $fp, 0x280($sp)
    ctx->pc = 0x1b21b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 30));
    // 0x1b21b8: 0xafa00294  sw          $zero, 0x294($sp)
    ctx->pc = 0x1b21b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 0));
    // 0x1b21bc: 0xafbe0290  sw          $fp, 0x290($sp)
    ctx->pc = 0x1b21bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 30));
    // 0x1b21c0: 0xafa002a4  sw          $zero, 0x2A4($sp)
    ctx->pc = 0x1b21c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 676), GPR_U32(ctx, 0));
    // 0x1b21c4: 0xafbe02a0  sw          $fp, 0x2A0($sp)
    ctx->pc = 0x1b21c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 30));
    // 0x1b21c8: 0xafa002b4  sw          $zero, 0x2B4($sp)
    ctx->pc = 0x1b21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 692), GPR_U32(ctx, 0));
    // 0x1b21cc: 0xafbe02b0  sw          $fp, 0x2B0($sp)
    ctx->pc = 0x1b21ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 688), GPR_U32(ctx, 30));
    // 0x1b21d0: 0xafa002c4  sw          $zero, 0x2C4($sp)
    ctx->pc = 0x1b21d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 0));
    // 0x1b21d4: 0xafbe02c0  sw          $fp, 0x2C0($sp)
    ctx->pc = 0x1b21d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 30));
    // 0x1b21d8: 0xafb102d8  sw          $s1, 0x2D8($sp)
    ctx->pc = 0x1b21d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 728), GPR_U32(ctx, 17));
    // 0x1b21dc: 0xafb002e8  sw          $s0, 0x2E8($sp)
    ctx->pc = 0x1b21dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 744), GPR_U32(ctx, 16));
    // 0x1b21e0: 0xafa20318  sw          $v0, 0x318($sp)
    ctx->pc = 0x1b21e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 2));
    // 0x1b21e4: 0xafaf02f8  sw          $t7, 0x2F8($sp)
    ctx->pc = 0x1b21e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 760), GPR_U32(ctx, 15));
    // 0x1b21e8: 0xafae0308  sw          $t6, 0x308($sp)
    ctx->pc = 0x1b21e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 776), GPR_U32(ctx, 14));
    // 0x1b21ec: 0xafbe0310  sw          $fp, 0x310($sp)
    ctx->pc = 0x1b21ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 784), GPR_U32(ctx, 30));
    // 0x1b21f0: 0xafa002d4  sw          $zero, 0x2D4($sp)
    ctx->pc = 0x1b21f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 724), GPR_U32(ctx, 0));
    // 0x1b21f4: 0xafbe02d0  sw          $fp, 0x2D0($sp)
    ctx->pc = 0x1b21f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 30));
    // 0x1b21f8: 0xafa002e4  sw          $zero, 0x2E4($sp)
    ctx->pc = 0x1b21f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 740), GPR_U32(ctx, 0));
    // 0x1b21fc: 0xafbe02e0  sw          $fp, 0x2E0($sp)
    ctx->pc = 0x1b21fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 736), GPR_U32(ctx, 30));
    // 0x1b2200: 0xafa002f4  sw          $zero, 0x2F4($sp)
    ctx->pc = 0x1b2200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 756), GPR_U32(ctx, 0));
    // 0x1b2204: 0xafbe02f0  sw          $fp, 0x2F0($sp)
    ctx->pc = 0x1b2204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 752), GPR_U32(ctx, 30));
    // 0x1b2208: 0xafa00304  sw          $zero, 0x304($sp)
    ctx->pc = 0x1b2208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 772), GPR_U32(ctx, 0));
    // 0x1b220c: 0xafbe0300  sw          $fp, 0x300($sp)
    ctx->pc = 0x1b220cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 768), GPR_U32(ctx, 30));
    // 0x1b2210: 0xafa00314  sw          $zero, 0x314($sp)
    ctx->pc = 0x1b2210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 788), GPR_U32(ctx, 0));
    // 0x1b2214: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x1b2214u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x1b2218: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x1b2218u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x1b221c: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b221cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b2220: 0x8fa20334  lw          $v0, 0x334($sp)
    ctx->pc = 0x1b2220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 820)));
    // 0x1b2224: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x1b2224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x1b2228: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b2228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b222c: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1b222cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1b2230: 0xafa00320  sw          $zero, 0x320($sp)
    ctx->pc = 0x1b2230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 800), GPR_U32(ctx, 0));
    // 0x1b2234: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b2234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b2238: 0xafac0004  sw          $t4, 0x4($sp)
    ctx->pc = 0x1b2238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 12));
    // 0x1b223c: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B223Cu;
    SET_GPR_U32(ctx, 31, 0x1B2244u);
    ctx->pc = 0x1B2240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B223Cu;
    // 0x1b2240: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B223Cu, 0x1B2244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2244u;
label_1b2244:
    // 0x1b2244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2248: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2248u;
    {
        const bool branch_taken_0x1b2248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2248u;
        // 0x1b224c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2248) {
            ctx->pc = 0x1B2268u;
            goto label_1b2268;
        }
    }
    ctx->pc = 0x1B2250u;
    // 0x1b2250: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2250u;
    {
        const bool branch_taken_0x1b2250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2250u;
        // 0x1b2254: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2250) {
            ctx->pc = 0x1B2268u;
            goto label_1b2268;
        }
    }
    ctx->pc = 0x1B2258u;
    // 0x1b2258: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2258u;
    {
        const bool branch_taken_0x1b2258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2258u;
        // 0x1b225c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2258) {
            ctx->pc = 0x1B2268u;
            goto label_1b2268;
        }
    }
    ctx->pc = 0x1B2260u;
    // 0x1b2260: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2260u;
    {
        const bool branch_taken_0x1b2260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2260u;
        // 0x1b2264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2260) {
            ctx->pc = 0x1B226Cu;
            goto label_1b226c;
        }
    }
    ctx->pc = 0x1B2268u;
label_1b2268:
    // 0x1b2268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b226c:
    // 0x1b226c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B226Cu;
    {
        const bool branch_taken_0x1b226c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B226Cu;
        // 0x1b2270: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b226c) {
            ctx->pc = 0x1B22C4u;
            goto label_1b22c4;
        }
    }
    ctx->pc = 0x1B2274u;
    // 0x1b2274: 0x8fa70334  lw          $a3, 0x334($sp)
    ctx->pc = 0x1b2274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 820)));
    // 0x1b2278: 0x8fa6033c  lw          $a2, 0x33C($sp)
    ctx->pc = 0x1b2278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 828)));
    // 0x1b227c: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b227cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b2280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B2280u;
    SET_GPR_U32(ctx, 31, 0x1B2288u);
    ctx->pc = 0x1B2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2280u;
    // 0x1b2284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B2280u, 0x1B2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2288u;
label_1b2288:
    // 0x1b2288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b228c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B228Cu;
    {
        const bool branch_taken_0x1b228c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B228Cu;
        // 0x1b2290: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b228c) {
            ctx->pc = 0x1B22ACu;
            goto label_1b22ac;
        }
    }
    ctx->pc = 0x1B2294u;
    // 0x1b2294: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2294u;
    {
        const bool branch_taken_0x1b2294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2294u;
        // 0x1b2298: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2294) {
            ctx->pc = 0x1B22ACu;
            goto label_1b22ac;
        }
    }
    ctx->pc = 0x1B229Cu;
    // 0x1b229c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B229Cu;
    {
        const bool branch_taken_0x1b229c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B229Cu;
        // 0x1b22a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b229c) {
            ctx->pc = 0x1B22ACu;
            goto label_1b22ac;
        }
    }
    ctx->pc = 0x1B22A4u;
    // 0x1b22a4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B22A4u;
    {
        const bool branch_taken_0x1b22a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22A4u;
        // 0x1b22a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b22a4) {
            ctx->pc = 0x1B22B0u;
            goto label_1b22b0;
        }
    }
    ctx->pc = 0x1B22ACu;
label_1b22ac:
    // 0x1b22ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b22acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b22b0:
    // 0x1b22b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B22B0u;
    {
        const bool branch_taken_0x1b22b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22B0u;
        // 0x1b22b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b22b0) {
            ctx->pc = 0x1B22C8u;
            goto label_1b22c8;
        }
    }
    ctx->pc = 0x1B22B8u;
    // 0x1b22b8: 0x8fa50334  lw          $a1, 0x334($sp)
    ctx->pc = 0x1b22b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 820)));
    // 0x1b22bc: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B22BCu;
    SET_GPR_U32(ctx, 31, 0x1B22C4u);
    ctx->pc = 0x1B22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B22BCu;
    // 0x1b22c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B22BCu, 0x1B22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B22C4u;
label_1b22c4:
    // 0x1b22c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b22c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b22c8:
    // 0x1b22c8: 0x7bb103d0  lq          $s1, 0x3D0($sp)
    ctx->pc = 0x1b22c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x1b22cc: 0x7bb003e0  lq          $s0, 0x3E0($sp)
    ctx->pc = 0x1b22ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x1b22d0: 0x7bb203c0  lq          $s2, 0x3C0($sp)
    ctx->pc = 0x1b22d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x1b22d4: 0x7bb303b0  lq          $s3, 0x3B0($sp)
    ctx->pc = 0x1b22d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x1b22d8: 0x7bb403a0  lq          $s4, 0x3A0($sp)
    ctx->pc = 0x1b22d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x1b22dc: 0x7bb50390  lq          $s5, 0x390($sp)
    ctx->pc = 0x1b22dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x1b22e0: 0x7bb60380  lq          $s6, 0x380($sp)
    ctx->pc = 0x1b22e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x1b22e4: 0x7bb70370  lq          $s7, 0x370($sp)
    ctx->pc = 0x1b22e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x1b22e8: 0x7bbe0360  lq          $fp, 0x360($sp)
    ctx->pc = 0x1b22e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x1b22ec: 0xdfbf0350  ld          $ra, 0x350($sp)
    ctx->pc = 0x1b22ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x1b22f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B22F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B22F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22F0u;
        // 0x1b22f4: 0x27bd03f0  addiu       $sp, $sp, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1008));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B22F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B22F8u;
}
