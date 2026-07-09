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

// Function: sub_007A8EF0
// Address: 0x7a8ef0 - 0x7a9180
void sub_007A8EF0_0x7a8ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A8EF0_0x7a8ef0");
#endif

    switch (ctx->pc) {
        case 0x7a8f28u: goto label_7a8f28;
        case 0x7a9010u: goto label_7a9010;
        case 0x7a9088u: goto label_7a9088;
        case 0x7a90fcu: goto label_7a90fc;
        case 0x7a910cu: goto label_7a910c;
        default: break;
    }

    ctx->pc = 0x7a8ef0u;

    // 0x7a8ef0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a8ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7a8ef4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a8ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a8ef8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a8ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a8efc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a8efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8f00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a8f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a8f04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a8f04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8f08: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a8f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a8f0c: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x7a8f0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a8f10: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x7a8f10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7a8f14: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x7a8f14u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7a8f18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a8f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a8f1c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7a8f1cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7a8f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a8f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a8f24: 0x96050018  lhu         $a1, 0x18($s0)
    ctx->pc = 0x7a8f24u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_7a8f28:
    // 0x7a8f28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7a8f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a8f2c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x7a8f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x7a8f30: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x7a8f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a8f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a8f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a8f38: 0x94510004  lhu         $s1, 0x4($v0)
    ctx->pc = 0x7a8f38u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a8f3c: 0x32228000  andi        $v0, $s1, 0x8000
    ctx->pc = 0x7a8f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32768);
    // 0x7a8f40: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x7A8F40u;
    {
        const bool branch_taken_0x7a8f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F40u;
        // 0x7a8f44: 0xa6040018  sh          $a0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f40) {
            ctx->pc = 0x7A912Cu;
            goto label_7a912c;
        }
    }
    ctx->pc = 0x7A8F48u;
    // 0x7a8f48: 0x32224000  andi        $v0, $s1, 0x4000
    ctx->pc = 0x7a8f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16384);
    // 0x7a8f4c: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x7A8F4Cu;
    {
        const bool branch_taken_0x7a8f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F4Cu;
        // 0x7a8f50: 0x26238000  addiu       $v1, $s1, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f4c) {
            ctx->pc = 0x7A90ECu;
            goto label_7a90ec;
        }
    }
    ctx->pc = 0x7A8F54u;
    // 0x7a8f54: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x7a8f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x7a8f58: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x7A8F58u;
    {
        const bool branch_taken_0x7a8f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F58u;
        // 0x7a8f5c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f58) {
            ctx->pc = 0x7A90CCu;
            goto label_7a90cc;
        }
    }
    ctx->pc = 0x7A8F60u;
    // 0x7a8f60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a8f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a8f64: 0x2442fca0  addiu       $v0, $v0, -0x360
    ctx->pc = 0x7a8f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966432));
    // 0x7a8f68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a8f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a8f6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7a8f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a8f70: 0x800008  jr          $a0
    ctx->pc = 0x7A8F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7A8F78u: goto label_7a8f78;
            case 0x7A8F94u: goto label_7a8f94;
            case 0x7A8FB0u: goto label_7a8fb0;
            case 0x7A9008u: goto label_7a9008;
            case 0x7A9080u: goto label_7a9080;
            case 0x7A90ACu: goto label_7a90ac;
            case 0x7A90BCu: goto label_7a90bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8F70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7A8F78u;
label_7a8f78:
    // 0x7a8f78: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x7a8f78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x7a8f7c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a8f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a8f80: 0x1462006f  bne         $v1, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x7A8F80u;
    {
        const bool branch_taken_0x7a8f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F80u;
        // 0x7a8f84: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f80) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A8F88u;
    // 0x7a8f88: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x7a8f88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a8f8c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x7A8F8Cu;
    {
        const bool branch_taken_0x7a8f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F8Cu;
        // 0x7a8f90: 0xa602001a  sh          $v0, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f8c) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A8F94u;
label_7a8f94:
    // 0x7a8f94: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x7a8f94u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x7a8f98: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a8f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a8f9c: 0x14620068  bne         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x7A8F9Cu;
    {
        const bool branch_taken_0x7a8f9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A8FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F9Cu;
        // 0x7a8fa0: 0xa6000018  sh          $zero, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f9c) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A8FA4u;
    // 0x7a8fa4: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x7a8fa4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a8fa8: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x7A8FA8u;
    {
        const bool branch_taken_0x7a8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8FA8u;
        // 0x7a8fac: 0xa602001a  sh          $v0, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8fa8) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A8FB0u;
label_7a8fb0:
    // 0x7a8fb0: 0x9203001f  lbu         $v1, 0x1F($s0)
    ctx->pc = 0x7a8fb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x7a8fb4: 0x96040018  lhu         $a0, 0x18($s0)
    ctx->pc = 0x7a8fb4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7a8fb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a8fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a8fbc: 0xa203001f  sb          $v1, 0x1F($s0)
    ctx->pc = 0x7a8fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a8fc0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7a8fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7a8fc4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a8fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a8fc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a8fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a8fcc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a8fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a8fd0: 0xa4440020  sh          $a0, 0x20($v0)
    ctx->pc = 0x7a8fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a8fd4: 0x9203001f  lbu         $v1, 0x1F($s0)
    ctx->pc = 0x7a8fd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x7a8fd8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7a8fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7a8fdc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7a8fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7a8fe0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7a8fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7a8fe4: 0xa4600022  sh          $zero, 0x22($v1)
    ctx->pc = 0x7a8fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a8fe8: 0x9202001f  lbu         $v0, 0x1F($s0)
    ctx->pc = 0x7a8fe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x7a8fec: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7a8fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a8ff0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a8ff4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x7a8ff4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x7a8ff8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a8ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a8ffc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a8ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a9000: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x7A9000u;
    {
        const bool branch_taken_0x7a9000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9000u;
        // 0x7a9004: 0xe4400024  swc1        $f0, 0x24($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9000) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A9008u;
label_7a9008:
    // 0x7a9008: 0xc1ea3a2  jal         func_7A8E88
    ctx->pc = 0x7A9008u;
    SET_GPR_U32(ctx, 31, 0x7A9010u);
    ctx->pc = 0x7A900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9008u;
    // 0x7a900c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8E88u, 0x7A9008u, 0x7A9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9010u;
label_7a9010:
    // 0x7a9010: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x7a9010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a9014: 0x9202001f  lbu         $v0, 0x1F($s0)
    ctx->pc = 0x7a9014u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x7a9018: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a9018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a901c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a901cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a9020: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x7a9020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a9024: 0x94620022  lhu         $v0, 0x22($v1)
    ctx->pc = 0x7a9024u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x7a9028: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A9028u;
    {
        const bool branch_taken_0x7a9028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9028u;
        // 0x7a902c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9028) {
            ctx->pc = 0x7A9038u;
            goto label_7a9038;
        }
    }
    ctx->pc = 0x7A9030u;
    // 0x7a9030: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A9030u;
    {
        const bool branch_taken_0x7a9030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9030u;
        // 0x7a9034: 0xa4640022  sh          $a0, 0x22($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9030) {
            ctx->pc = 0x7A903Cu;
            goto label_7a903c;
        }
    }
    ctx->pc = 0x7A9038u;
label_7a9038:
    // 0x7a9038: 0xa4620022  sh          $v0, 0x22($v1)
    ctx->pc = 0x7a9038u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 2));
label_7a903c:
    // 0x7a903c: 0x9202001f  lbu         $v0, 0x1F($s0)
    ctx->pc = 0x7a903cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x7a9040: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7a9040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a9044: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x7a9044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7a9048: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7a9048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7a904c: 0x94620022  lhu         $v0, 0x22($v1)
    ctx->pc = 0x7a904cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x7a9050: 0x5040003b  beql        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x7A9050u;
    {
        const bool branch_taken_0x7a9050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9050) {
            ctx->pc = 0x7A9054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9050u;
            // 0x7a9054: 0xa204001f  sb          $a0, 0x1F($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A9058u;
    // 0x7a9058: 0x9202001f  lbu         $v0, 0x1F($s0)
    ctx->pc = 0x7a9058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x7a905c: 0x94630020  lhu         $v1, 0x20($v1)
    ctx->pc = 0x7a905cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7a9060: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a9060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a9064: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7a9064u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7a9068: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x7a9068u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a906c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a906cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a9070: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a9070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a9074: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x7a9074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a9078: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7A9078u;
    {
        const bool branch_taken_0x7a9078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9078u;
        // 0x7a907c: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9078) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A9080u;
label_7a9080:
    // 0x7a9080: 0xc1ea3a2  jal         func_7A8E88
    ctx->pc = 0x7A9080u;
    SET_GPR_U32(ctx, 31, 0x7A9088u);
    ctx->pc = 0x7A9084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9080u;
    // 0x7a9084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8E88u, 0x7A9080u, 0x7A9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9088u;
label_7a9088:
    // 0x7a9088: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7a9088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a908c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7a908cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7a9090: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x7a9090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x7a9094: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7a9094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7a9098: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x7a9098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a909c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7a909cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7a90a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7a90a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7a90a4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7A90A4u;
    {
        const bool branch_taken_0x7a90a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90A4u;
        // 0x7a90a8: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90a4) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A90ACu;
label_7a90ac:
    // 0x7a90ac: 0x9202001e  lbu         $v0, 0x1E($s0)
    ctx->pc = 0x7a90acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x7a90b0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x7a90b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x7a90b4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7A90B4u;
    {
        const bool branch_taken_0x7a90b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A90B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90B4u;
        // 0x7a90b8: 0xa202001e  sb          $v0, 0x1E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90b4) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A90BCu;
label_7a90bc:
    // 0x7a90bc: 0x9202001e  lbu         $v0, 0x1E($s0)
    ctx->pc = 0x7a90bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x7a90c0: 0x34420024  ori         $v0, $v0, 0x24
    ctx->pc = 0x7a90c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36);
    // 0x7a90c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7A90C4u;
    {
        const bool branch_taken_0x7a90c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90C4u;
        // 0x7a90c8: 0xa202001e  sb          $v0, 0x1E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90c4) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A90CCu;
label_7a90cc:
    // 0x7a90cc: 0x3223e000  andi        $v1, $s1, 0xE000
    ctx->pc = 0x7a90ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)57344);
    // 0x7a90d0: 0x3402a000  ori         $v0, $zero, 0xA000
    ctx->pc = 0x7a90d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x7a90d4: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A90D4u;
    {
        const bool branch_taken_0x7a90d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90D4u;
        // 0x7a90d8: 0x32221000  andi        $v0, $s1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90d4) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A90DCu;
    // 0x7a90dc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A90DCu;
    {
        const bool branch_taken_0x7a90dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A90E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90DCu;
        // 0x7a90e0: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90dc) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A90E4u;
    // 0x7a90e4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7A90E4u;
    {
        const bool branch_taken_0x7a90e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90E4u;
        // 0x7a90e8: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90e4) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A90ECu;
label_7a90ec:
    // 0x7a90ec: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A90ECu;
    {
        const bool branch_taken_0x7a90ec = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90ECu;
        // 0x7a90f0: 0xaf9058b4  sw          $s0, 0x58B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22708), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90ec) {
            ctx->pc = 0x7A9104u;
            goto label_7a9104;
        }
    }
    ctx->pc = 0x7A90F4u;
    // 0x7a90f4: 0xc1e950c  jal         func_7A5430
    ctx->pc = 0x7A90F4u;
    SET_GPR_U32(ctx, 31, 0x7A90FCu);
    ctx->pc = 0x7A90F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A90F4u;
    // 0x7a90f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5430u, 0x7A90F4u, 0x7A90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A90FCu;
label_7a90fc:
    // 0x7a90fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A90FCu;
    {
        const bool branch_taken_0x7a90fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a90fc) {
            ctx->pc = 0x7A910Cu;
            goto label_7a910c;
        }
    }
    ctx->pc = 0x7A9104u;
label_7a9104:
    // 0x7a9104: 0xc1e951e  jal         func_7A5478
    ctx->pc = 0x7A9104u;
    SET_GPR_U32(ctx, 31, 0x7A910Cu);
    ctx->pc = 0x7A9108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9104u;
    // 0x7a9108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5478u, 0x7A9104u, 0x7A910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A910Cu;
label_7a910c:
    // 0x7a910c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A910Cu;
    {
        const bool branch_taken_0x7a910c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A910Cu;
        // 0x7a9110: 0x32221000  andi        $v0, $s1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a910c) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A9114u;
    // 0x7a9114: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7A9114u;
    {
        const bool branch_taken_0x7a9114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9114) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A911Cu;
    // 0x7a911c: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x7a911cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7a9120: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a9120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a9124: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7A9124u;
    {
        const bool branch_taken_0x7a9124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9124u;
        // 0x7a9128: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9124) {
            ctx->pc = 0x7A9140u;
            goto label_7a9140;
        }
    }
    ctx->pc = 0x7A912Cu;
label_7a912c:
    // 0x7a912c: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x7a912cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a9130: 0x32337fff  andi        $s3, $s1, 0x7FFF
    ctx->pc = 0x7a9130u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32767);
    // 0x7a9134: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7a9134u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9138: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a9138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a913c: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x7a913cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
label_7a9140:
    // 0x7a9140: 0x5240ff79  beql        $s2, $zero, . + 4 + (-0x87 << 2)
    ctx->pc = 0x7A9140u;
    {
        const bool branch_taken_0x7a9140 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9140) {
            ctx->pc = 0x7A9144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9140u;
            // 0x7a9144: 0x96050018  lhu         $a1, 0x18($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8f28;
        }
    }
    ctx->pc = 0x7A9148u;
    // 0x7a9148: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7a9148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a914c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7a914cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9150: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a9150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a9154: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x7a9154u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x7a9158: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a9158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a915c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a915cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a9160: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a9160u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a9164: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7a9164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7a9168: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a9168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a916c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9170: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x7a9170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a9174: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9174u;
        // 0x7a9178: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A917Cu;
    // 0x7a917c: 0x0  nop
    ctx->pc = 0x7a917cu;
    // NOP
}
