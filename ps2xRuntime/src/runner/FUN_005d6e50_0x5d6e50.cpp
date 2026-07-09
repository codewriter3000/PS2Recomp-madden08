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

// Function: FUN_005d6e50
// Address: 0x5d6e50 - 0x5d7108
void FUN_005d6e50_0x5d6e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d6e50_0x5d6e50");
#endif

    switch (ctx->pc) {
        case 0x5d6e88u: goto label_5d6e88;
        case 0x5d6e98u: goto label_5d6e98;
        case 0x5d6ea0u: goto label_5d6ea0;
        case 0x5d6ee4u: goto label_5d6ee4;
        case 0x5d6ef8u: goto label_5d6ef8;
        case 0x5d6f08u: goto label_5d6f08;
        case 0x5d6f64u: goto label_5d6f64;
        case 0x5d6f74u: goto label_5d6f74;
        case 0x5d6f84u: goto label_5d6f84;
        case 0x5d6f8cu: goto label_5d6f8c;
        case 0x5d6fa8u: goto label_5d6fa8;
        case 0x5d6fdcu: goto label_5d6fdc;
        case 0x5d6fecu: goto label_5d6fec;
        case 0x5d6ffcu: goto label_5d6ffc;
        case 0x5d7010u: goto label_5d7010;
        case 0x5d701cu: goto label_5d701c;
        case 0x5d702cu: goto label_5d702c;
        case 0x5d7048u: goto label_5d7048;
        case 0x5d7060u: goto label_5d7060;
        case 0x5d7068u: goto label_5d7068;
        case 0x5d7070u: goto label_5d7070;
        case 0x5d7080u: goto label_5d7080;
        case 0x5d70a4u: goto label_5d70a4;
        case 0x5d70b4u: goto label_5d70b4;
        case 0x5d70d8u: goto label_5d70d8;
        case 0x5d70e0u: goto label_5d70e0;
        default: break;
    }

    ctx->pc = 0x5d6e50u;

    // 0x5d6e50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d6e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d6e54: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d6e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d6e58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d6e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d6e5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5d6e5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6e60: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d6e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d6e64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5d6e64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6e68: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d6e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5d6e6c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5d6e6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6e70: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5d6e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5d6e74: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d6e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d6e78: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d6e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d6e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d6e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d6e80: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x5D6E80u;
    SET_GPR_U32(ctx, 31, 0x5D6E88u);
    ctx->pc = 0x5D6E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6E80u;
    // 0x5d6e84: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5D6E80u, 0x5D6E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6E88u;
label_5d6e88:
    // 0x5d6e88: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5d6e88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6e8c: 0x12a0008e  beqz        $s5, . + 4 + (0x8E << 2)
    ctx->pc = 0x5D6E8Cu;
    {
        const bool branch_taken_0x5d6e8c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6e8c) {
            ctx->pc = 0x5D70C8u;
            goto label_5d70c8;
        }
    }
    ctx->pc = 0x5D6E94u;
    // 0x5d6e94: 0x0  nop
    ctx->pc = 0x5d6e94u;
    // NOP
label_5d6e98:
    // 0x5d6e98: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5D6E98u;
    SET_GPR_U32(ctx, 31, 0x5D6EA0u);
    ctx->pc = 0x5D6E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6E98u;
    // 0x5d6e9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5D6E98u, 0x5D6EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6EA0u;
label_5d6ea0:
    // 0x5d6ea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d6ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6ea4: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x5d6ea4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5d6ea8: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x5d6ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5d6eac: 0x2c830027  sltiu       $v1, $a0, 0x27
    ctx->pc = 0x5d6eacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
    // 0x5d6eb0: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x5D6EB0u;
    {
        const bool branch_taken_0x5d6eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6EB0u;
        // 0x5d6eb4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6eb0) {
            ctx->pc = 0x5D70B4u;
            goto label_5d70b4;
        }
    }
    ctx->pc = 0x5D6EB8u;
    // 0x5d6eb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5d6eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5d6ebc: 0x2442d060  addiu       $v0, $v0, -0x2FA0
    ctx->pc = 0x5d6ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955104));
    // 0x5d6ec0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d6ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d6ec4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d6ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d6ec8: 0x800008  jr          $a0
    ctx->pc = 0x5D6EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D6ED0u: goto label_5d6ed0;
            case 0x5D6ED8u: goto label_5d6ed8;
            case 0x5D6EECu: goto label_5d6eec;
            case 0x5D7078u: goto label_5d7078;
            case 0x5D7088u: goto label_5d7088;
            case 0x5D70B4u: goto label_5d70b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6EC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D6ED0u;
label_5d6ed0:
    // 0x5d6ed0: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x5D6ED0u;
    {
        const bool branch_taken_0x5d6ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6ED0u;
        // 0x5d6ed4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6ed0) {
            ctx->pc = 0x5D70B4u;
            goto label_5d70b4;
        }
    }
    ctx->pc = 0x5D6ED8u;
label_5d6ed8:
    // 0x5d6ed8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5d6ed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d6edc: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D6EDCu;
    SET_GPR_U32(ctx, 31, 0x5D6EE4u);
    ctx->pc = 0x5D6EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6EDCu;
    // 0x5d6ee0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D6EDCu, 0x5D6EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6EE4u;
label_5d6ee4:
    // 0x5d6ee4: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x5D6EE4u;
    {
        const bool branch_taken_0x5d6ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6EE4u;
        // 0x5d6ee8: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6ee4) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D6EECu;
label_5d6eec:
    // 0x5d6eec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5d6eecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d6ef0: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D6EF0u;
    SET_GPR_U32(ctx, 31, 0x5D6EF8u);
    ctx->pc = 0x5D6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6EF0u;
    // 0x5d6ef4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D6EF0u, 0x5D6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6EF8u;
label_5d6ef8:
    // 0x5d6ef8: 0x52c00027  beql        $s6, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x5D6EF8u;
    {
        const bool branch_taken_0x5d6ef8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6ef8) {
            ctx->pc = 0x5D6EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D6EF8u;
            // 0x5d6efc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D6F98u;
            goto label_5d6f98;
        }
    }
    ctx->pc = 0x5D6F00u;
    // 0x5d6f00: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D6F00u;
    SET_GPR_U32(ctx, 31, 0x5D6F08u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D6F00u, 0x5D6F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6F08u;
label_5d6f08:
    // 0x5d6f08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d6f08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6f0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d6f10: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D6F10u;
    {
        const bool branch_taken_0x5d6f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6F10u;
        // 0x5d6f14: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6f10) {
            ctx->pc = 0x5D6F38u;
            goto label_5d6f38;
        }
    }
    ctx->pc = 0x5D6F18u;
    // 0x5d6f18: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D6F18u;
    {
        const bool branch_taken_0x5d6f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6F18u;
        // 0x5d6f1c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6f18) {
            ctx->pc = 0x5D6F7Cu;
            goto label_5d6f7c;
        }
    }
    ctx->pc = 0x5D6F20u;
    // 0x5d6f20: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D6F20u;
    {
        const bool branch_taken_0x5d6f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6F20u;
        // 0x5d6f24: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6f20) {
            ctx->pc = 0x5D6F7Cu;
            goto label_5d6f7c;
        }
    }
    ctx->pc = 0x5D6F28u;
    // 0x5d6f28: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D6F28u;
    {
        const bool branch_taken_0x5d6f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d6f28) {
            ctx->pc = 0x5D6F7Cu;
            goto label_5d6f7c;
        }
    }
    ctx->pc = 0x5D6F30u;
    // 0x5d6f30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D6F30u;
    {
        const bool branch_taken_0x5d6f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6F30u;
        // 0x5d6f34: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6f30) {
            ctx->pc = 0x5D6F50u;
            goto label_5d6f50;
        }
    }
    ctx->pc = 0x5D6F38u;
label_5d6f38:
    // 0x5d6f38: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x5d6f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5d6f3c: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5d6f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5d6f40: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D6F40u;
    {
        const bool branch_taken_0x5d6f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d6f40) {
            ctx->pc = 0x5D6F5Cu;
            goto label_5d6f5c;
        }
    }
    ctx->pc = 0x5D6F48u;
    // 0x5d6f48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D6F48u;
    {
        const bool branch_taken_0x5d6f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6f48) {
            ctx->pc = 0x5D6F6Cu;
            goto label_5d6f6c;
        }
    }
    ctx->pc = 0x5D6F50u;
label_5d6f50:
    // 0x5d6f50: 0x2c42012c  sltiu       $v0, $v0, 0x12C
    ctx->pc = 0x5d6f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)300) ? 1 : 0);
    // 0x5d6f54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D6F54u;
    {
        const bool branch_taken_0x5d6f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6f54) {
            ctx->pc = 0x5D6F6Cu;
            goto label_5d6f6c;
        }
    }
    ctx->pc = 0x5D6F5Cu;
label_5d6f5c:
    // 0x5d6f5c: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D6F5Cu;
    SET_GPR_U32(ctx, 31, 0x5D6F64u);
    ctx->pc = 0x5D6F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6F5Cu;
    // 0x5d6f60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D6F5Cu, 0x5D6F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6F64u;
label_5d6f64:
    // 0x5d6f64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D6F64u;
    {
        const bool branch_taken_0x5d6f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6f64) {
            ctx->pc = 0x5D6F84u;
            goto label_5d6f84;
        }
    }
    ctx->pc = 0x5D6F6Cu;
label_5d6f6c:
    // 0x5d6f6c: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D6F6Cu;
    SET_GPR_U32(ctx, 31, 0x5D6F74u);
    ctx->pc = 0x5D6F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6F6Cu;
    // 0x5d6f70: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D6F6Cu, 0x5D6F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6F74u;
label_5d6f74:
    // 0x5d6f74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D6F74u;
    {
        const bool branch_taken_0x5d6f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6f74) {
            ctx->pc = 0x5D6F84u;
            goto label_5d6f84;
        }
    }
    ctx->pc = 0x5D6F7Cu;
label_5d6f7c:
    // 0x5d6f7c: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D6F7Cu;
    SET_GPR_U32(ctx, 31, 0x5D6F84u);
    ctx->pc = 0x5D6F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6F7Cu;
    // 0x5d6f80: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D6F7Cu, 0x5D6F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6F84u;
label_5d6f84:
    // 0x5d6f84: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x5D6F84u;
    SET_GPR_U32(ctx, 31, 0x5D6F8Cu);
    ctx->pc = 0x5D6F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6F84u;
    // 0x5d6f88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x5D6F84u, 0x5D6F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6F8Cu;
label_5d6f8c:
    // 0x5d6f8c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5d6f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5d6f90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d6f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d6f94: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x5d6f94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_5d6f98:
    // 0x5d6f98: 0x12800047  beqz        $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x5D6F98u;
    {
        const bool branch_taken_0x5d6f98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6F98u;
        // 0x5d6f9c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6f98) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D6FA0u;
    // 0x5d6fa0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D6FA0u;
    SET_GPR_U32(ctx, 31, 0x5D6FA8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D6FA0u, 0x5D6FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6FA8u;
label_5d6fa8:
    // 0x5d6fa8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d6fa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6fac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d6facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d6fb0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D6FB0u;
    {
        const bool branch_taken_0x5d6fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6FB0u;
        // 0x5d6fb4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6fb0) {
            ctx->pc = 0x5D6FD4u;
            goto label_5d6fd4;
        }
    }
    ctx->pc = 0x5D6FB8u;
    // 0x5d6fb8: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x5D6FB8u;
    {
        const bool branch_taken_0x5d6fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6FB8u;
        // 0x5d6fbc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6fb8) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D6FC0u;
    // 0x5d6fc0: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x5d6fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x5d6fc4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5D6FC4u;
    {
        const bool branch_taken_0x5d6fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6FC4u;
        // 0x5d6fc8: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6fc4) {
            ctx->pc = 0x5D70B4u;
            goto label_5d70b4;
        }
    }
    ctx->pc = 0x5D6FCCu;
    // 0x5d6fcc: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5D6FCCu;
    {
        const bool branch_taken_0x5d6fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6FCCu;
        // 0x5d6fd0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6fcc) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D6FD4u;
label_5d6fd4:
    // 0x5d6fd4: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x5D6FD4u;
    SET_GPR_U32(ctx, 31, 0x5D6FDCu);
    ctx->pc = 0x5D6FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6FD4u;
    // 0x5d6fd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x5D6FD4u, 0x5D6FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6FDCu;
label_5d6fdc:
    // 0x5d6fdc: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5D6FDCu;
    {
        const bool branch_taken_0x5d6fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6FDCu;
        // 0x5d6fe0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6fdc) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D6FE4u;
    // 0x5d6fe4: 0xc176d2c  jal         func_5DB4B0
    ctx->pc = 0x5D6FE4u;
    SET_GPR_U32(ctx, 31, 0x5D6FECu);
    ctx->pc = 0x5DB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4B0u, 0x5D6FE4u, 0x5D6FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6FECu;
label_5d6fec:
    // 0x5d6fec: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5D6FECu;
    {
        const bool branch_taken_0x5d6fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6FECu;
        // 0x5d6ff0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6fec) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D6FF4u;
    // 0x5d6ff4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D6FF4u;
    SET_GPR_U32(ctx, 31, 0x5D6FFCu);
    ctx->pc = 0x5D6FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6FF4u;
    // 0x5d6ff8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D6FF4u, 0x5D6FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6FFCu;
label_5d6ffc:
    // 0x5d6ffc: 0x2c42002d  sltiu       $v0, $v0, 0x2D
    ctx->pc = 0x5d6ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x5d7000: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5D7000u;
    {
        const bool branch_taken_0x5d7000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7000) {
            ctx->pc = 0x5D7040u;
            goto label_5d7040;
        }
    }
    ctx->pc = 0x5D7008u;
    // 0x5d7008: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5D7008u;
    SET_GPR_U32(ctx, 31, 0x5D7010u);
    ctx->pc = 0x5D700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7008u;
    // 0x5d700c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5D7008u, 0x5D7010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7010u;
label_5d7010:
    // 0x5d7010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d7010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7014: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5D7014u;
    SET_GPR_U32(ctx, 31, 0x5D701Cu);
    ctx->pc = 0x5D7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7014u;
    // 0x5d7018: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D7014u, 0x5D701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D701Cu;
label_5d701c:
    // 0x5d701c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5d701cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d7020: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d7020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7024: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5D7024u;
    SET_GPR_U32(ctx, 31, 0x5D702Cu);
    ctx->pc = 0x5D7028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7024u;
    // 0x5d7028: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D7024u, 0x5D702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D702Cu;
label_5d702c:
    // 0x5d702c: 0x222882b  sltu        $s1, $s1, $v0
    ctx->pc = 0x5d702cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d7030: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x5D7030u;
    {
        const bool branch_taken_0x5d7030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7030u;
        // 0x5d7034: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7030) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D7038u;
    // 0x5d7038: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D7038u;
    {
        const bool branch_taken_0x5d7038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7038u;
        // 0x5d703c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7038) {
            ctx->pc = 0x5D7058u;
            goto label_5d7058;
        }
    }
    ctx->pc = 0x5D7040u;
label_5d7040:
    // 0x5d7040: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D7040u;
    SET_GPR_U32(ctx, 31, 0x5D7048u);
    ctx->pc = 0x5D7044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7040u;
    // 0x5d7044: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D7040u, 0x5D7048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7048u;
label_5d7048:
    // 0x5d7048: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5d7048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5d704c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5D704Cu;
    {
        const bool branch_taken_0x5d704c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D704Cu;
        // 0x5d7050: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d704c) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D7054u;
    // 0x5d7054: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d7054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d7058:
    // 0x5d7058: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D7058u;
    SET_GPR_U32(ctx, 31, 0x5D7060u);
    ctx->pc = 0x5D705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7058u;
    // 0x5d705c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D7058u, 0x5D7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7060u;
label_5d7060:
    // 0x5d7060: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7060u;
    SET_GPR_U32(ctx, 31, 0x5D7068u);
    ctx->pc = 0x5D7064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7060u;
    // 0x5d7064: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7060u, 0x5D7068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7068u;
label_5d7068:
    // 0x5d7068: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7068u;
    SET_GPR_U32(ctx, 31, 0x5D7070u);
    ctx->pc = 0x5D706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7068u;
    // 0x5d706c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7068u, 0x5D7070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7070u;
label_5d7070:
    // 0x5d7070: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5D7070u;
    {
        const bool branch_taken_0x5d7070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7070u;
        // 0x5d7074: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7070) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D7078u;
label_5d7078:
    // 0x5d7078: 0xc155f54  jal         func_557D50
    ctx->pc = 0x5D7078u;
    SET_GPR_U32(ctx, 31, 0x5D7080u);
    ctx->pc = 0x557D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D50u, 0x5D7078u, 0x5D7080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7080u;
label_5d7080:
    // 0x5d7080: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D7080u;
    {
        const bool branch_taken_0x5d7080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7080u;
        // 0x5d7084: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7080) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D7088u;
label_5d7088:
    // 0x5d7088: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x5D7088u;
    {
        const bool branch_taken_0x5d7088 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7088u;
        // 0x5d708c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7088) {
            ctx->pc = 0x5D70B4u;
            goto label_5d70b4;
        }
    }
    ctx->pc = 0x5D7090u;
    // 0x5d7090: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5d7090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5d7094: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D7094u;
    {
        const bool branch_taken_0x5d7094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7094) {
            ctx->pc = 0x5D70ACu;
            goto label_5d70ac;
        }
    }
    ctx->pc = 0x5D709Cu;
    // 0x5d709c: 0xc175c42  jal         func_5D7108
    ctx->pc = 0x5D709Cu;
    SET_GPR_U32(ctx, 31, 0x5D70A4u);
    ctx->pc = 0x5D7108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7108u, 0x5D709Cu, 0x5D70A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D70A4u;
label_5d70a4:
    // 0x5d70a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D70A4u;
    {
        const bool branch_taken_0x5d70a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D70A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D70A4u;
        // 0x5d70a8: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d70a4) {
            ctx->pc = 0x5D70B8u;
            goto label_5d70b8;
        }
    }
    ctx->pc = 0x5D70ACu;
label_5d70ac:
    // 0x5d70ac: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D70ACu;
    SET_GPR_U32(ctx, 31, 0x5D70B4u);
    ctx->pc = 0x5D70B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D70ACu;
    // 0x5d70b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D70ACu, 0x5D70B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D70B4u;
label_5d70b4:
    // 0x5d70b4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5d70b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5d70b8:
    // 0x5d70b8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5d70b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5d70bc: 0x275182b  sltu        $v1, $s3, $s5
    ctx->pc = 0x5d70bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x5d70c0: 0x1460ff75  bnez        $v1, . + 4 + (-0x8B << 2)
    ctx->pc = 0x5D70C0u;
    {
        const bool branch_taken_0x5d70c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d70c0) {
            ctx->pc = 0x5D6E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d6e98;
        }
    }
    ctx->pc = 0x5D70C8u;
label_5d70c8:
    // 0x5d70c8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D70C8u;
    {
        const bool branch_taken_0x5d70c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d70c8) {
            ctx->pc = 0x5D70D8u;
            goto label_5d70d8;
        }
    }
    ctx->pc = 0x5D70D0u;
    // 0x5d70d0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D70D0u;
    SET_GPR_U32(ctx, 31, 0x5D70D8u);
    ctx->pc = 0x5D70D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D70D0u;
    // 0x5d70d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D70D0u, 0x5D70D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D70D8u;
label_5d70d8:
    // 0x5d70d8: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D70D8u;
    SET_GPR_U32(ctx, 31, 0x5D70E0u);
    ctx->pc = 0x5D70DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D70D8u;
    // 0x5d70dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D70D8u, 0x5D70E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D70E0u;
label_5d70e0:
    // 0x5d70e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d70e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d70e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d70e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d70e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d70e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d70ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d70ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d70f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d70f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d70f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d70f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d70f8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5d70f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d70fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d70fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7100: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7100u;
        // 0x5d7104: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7108u;
}
