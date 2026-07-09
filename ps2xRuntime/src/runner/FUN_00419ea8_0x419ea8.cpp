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

// Function: FUN_00419ea8
// Address: 0x419ea8 - 0x419fa8
void FUN_00419ea8_0x419ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419ea8_0x419ea8");
#endif

    switch (ctx->pc) {
        case 0x419ed4u: goto label_419ed4;
        case 0x419ee4u: goto label_419ee4;
        case 0x419f00u: goto label_419f00;
        case 0x419f0cu: goto label_419f0c;
        case 0x419f2cu: goto label_419f2c;
        case 0x419f34u: goto label_419f34;
        case 0x419f60u: goto label_419f60;
        default: break;
    }

    ctx->pc = 0x419ea8u;

    // 0x419ea8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x419ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x419eac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x419eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x419eb0: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x419eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x419eb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x419eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x419eb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x419eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x419ebc: 0x26108848  addiu       $s0, $s0, -0x77B8
    ctx->pc = 0x419ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936648));
    // 0x419ec0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x419ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x419ec4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x419ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x419ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419ecc: 0xc1059ca  jal         func_416728
    ctx->pc = 0x419ECCu;
    SET_GPR_U32(ctx, 31, 0x419ED4u);
    ctx->pc = 0x419ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419ECCu;
    // 0x419ed0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x419ECCu, 0x419ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419ED4u;
label_419ed4:
    // 0x419ed4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x419ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x419ed8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x419ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x419edc: 0xc1059ca  jal         func_416728
    ctx->pc = 0x419EDCu;
    SET_GPR_U32(ctx, 31, 0x419EE4u);
    ctx->pc = 0x419EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419EDCu;
    // 0x419ee0: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x419EDCu, 0x419EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419EE4u;
label_419ee4:
    // 0x419ee4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x419ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x419ee8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x419ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x419eec: 0x1a600026  blez        $s3, . + 4 + (0x26 << 2)
    ctx->pc = 0x419EECu;
    {
        const bool branch_taken_0x419eec = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x419EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419EECu;
        // 0x419ef0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419eec) {
            ctx->pc = 0x419F88u;
            goto label_419f88;
        }
    }
    ctx->pc = 0x419EF4u;
    // 0x419ef4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x419ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419ef8: 0x2414fffe  addiu       $s4, $zero, -0x2
    ctx->pc = 0x419ef8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x419efc: 0x0  nop
    ctx->pc = 0x419efcu;
    // NOP
label_419f00:
    // 0x419f00: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x419f00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x419f04: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x419F04u;
    SET_GPR_U32(ctx, 31, 0x419F0Cu);
    ctx->pc = 0x419F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419F04u;
    // 0x419f08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x419F04u, 0x419F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419F0Cu;
label_419f0c:
    // 0x419f0c: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x419f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x419f10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x419f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419f14: 0xc62e0010  lwc1        $f14, 0x10($s1)
    ctx->pc = 0x419f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x419f18: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x419f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x419f1c: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x419f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x419f20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x419f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419f24: 0xc105b96  jal         func_416E58
    ctx->pc = 0x419F24u;
    SET_GPR_U32(ctx, 31, 0x419F2Cu);
    ctx->pc = 0x419F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419F24u;
    // 0x419f28: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x419F24u, 0x419F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419F2Cu;
label_419f2c:
    // 0x419f2c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x419F2Cu;
    SET_GPR_U32(ctx, 31, 0x419F34u);
    ctx->pc = 0x419F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419F2Cu;
    // 0x419f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x419F2Cu, 0x419F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419F34u;
label_419f34:
    // 0x419f34: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x419f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x419f38: 0x2407009c  addiu       $a3, $zero, 0x9C
    ctx->pc = 0x419f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x419f3c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x419f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x419f40: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x419f40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419f44: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x419f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x419f48: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x419f48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x419f4c: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x419f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x419f50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x419f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x419f54: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x419f54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x419f58: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x419F58u;
    SET_GPR_U32(ctx, 31, 0x419F60u);
    ctx->pc = 0x419F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419F58u;
    // 0x419f5c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x419F58u, 0x419F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419F60u;
label_419f60:
    // 0x419f60: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x419f60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x419f64: 0x253282a  slt         $a1, $s2, $s3
    ctx->pc = 0x419f64u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x419f68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x419f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x419f6c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x419f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x419f70: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x419f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x419f74: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x419f74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x419f78: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x419f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x419f7c: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x419f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x419f80: 0x14a0ffdf  bnez        $a1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x419F80u;
    {
        const bool branch_taken_0x419f80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x419F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419F80u;
        // 0x419f84: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419f80) {
            ctx->pc = 0x419F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_419f00;
        }
    }
    ctx->pc = 0x419F88u;
label_419f88:
    // 0x419f88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x419f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x419f8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x419f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x419f90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x419f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x419f94: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x419f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x419f98: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x419f98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x419FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419FA0u;
        // 0x419fa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419FA8u;
}
