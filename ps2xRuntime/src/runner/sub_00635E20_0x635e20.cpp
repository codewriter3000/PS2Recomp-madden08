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

// Function: sub_00635E20
// Address: 0x635e20 - 0x636280
void sub_00635E20_0x635e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00635E20_0x635e20");
#endif

    switch (ctx->pc) {
        case 0x635e70u: goto label_635e70;
        case 0x635e9cu: goto label_635e9c;
        case 0x635ea8u: goto label_635ea8;
        case 0x635eb4u: goto label_635eb4;
        case 0x635f14u: goto label_635f14;
        case 0x635f9cu: goto label_635f9c;
        case 0x635fd8u: goto label_635fd8;
        case 0x636018u: goto label_636018;
        case 0x6360b0u: goto label_6360b0;
        case 0x6360e8u: goto label_6360e8;
        default: break;
    }

    ctx->pc = 0x635e20u;

    // 0x635e20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x635e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x635e24: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x635e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x635e28: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x635e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x635e2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x635e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635e30: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x635e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x635e34: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x635e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x635e38: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x635e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x635e3c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x635e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x635e40: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x635e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x635e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x635e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x635e48: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x635e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x635e4c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x635E4Cu;
    {
        const bool branch_taken_0x635e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x635e4c) {
            ctx->pc = 0x635E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635E4Cu;
            // 0x635e50: 0x8e2300b0  lw          $v1, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x635ECCu;
            goto label_635ecc;
        }
    }
    ctx->pc = 0x635E54u;
    // 0x635e54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x635e54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635e58: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x635e58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x635e5c: 0x2635000c  addiu       $s5, $s1, 0xC
    ctx->pc = 0x635e5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x635e60: 0x26340020  addiu       $s4, $s1, 0x20
    ctx->pc = 0x635e60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x635e64: 0x26330034  addiu       $s3, $s1, 0x34
    ctx->pc = 0x635e64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x635e68: 0x1210c2  srl         $v0, $s2, 3
    ctx->pc = 0x635e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
    // 0x635e6c: 0x0  nop
    ctx->pc = 0x635e6cu;
    // NOP
label_635e70:
    // 0x635e70: 0x32440007  andi        $a0, $s2, 0x7
    ctx->pc = 0x635e70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x635e74: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x635e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x635e78: 0x962004  sllv        $a0, $s6, $a0
    ctx->pc = 0x635e78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 4) & 0x1F));
    // 0x635e7c: 0x90430048  lbu         $v1, 0x48($v0)
    ctx->pc = 0x635e7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x635e80: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x635e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x635e84: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x635E84u;
    {
        const bool branch_taken_0x635e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x635E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635E84u;
        // 0x635e88: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635e84) {
            ctx->pc = 0x635EB8u;
            goto label_635eb8;
        }
    }
    ctx->pc = 0x635E8Cu;
    // 0x635e8c: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x635e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x635e90: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x635e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x635e94: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x635E94u;
    SET_GPR_U32(ctx, 31, 0x635E9Cu);
    ctx->pc = 0x635E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635E94u;
    // 0x635e98: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x635E94u, 0x635E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635E9Cu;
label_635e9c:
    // 0x635e9c: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x635e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x635ea0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x635EA0u;
    SET_GPR_U32(ctx, 31, 0x635EA8u);
    ctx->pc = 0x635EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635EA0u;
    // 0x635ea4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x635EA0u, 0x635EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635EA8u;
label_635ea8:
    // 0x635ea8: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x635ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x635eac: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x635EACu;
    SET_GPR_U32(ctx, 31, 0x635EB4u);
    ctx->pc = 0x635EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635EACu;
    // 0x635eb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x635EACu, 0x635EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635EB4u;
label_635eb4:
    // 0x635eb4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x635eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_635eb8:
    // 0x635eb8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x635eb8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x635ebc: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x635ebcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x635ec0: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x635EC0u;
    {
        const bool branch_taken_0x635ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x635EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635EC0u;
        // 0x635ec4: 0x1210c2  srl         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635ec0) {
            ctx->pc = 0x635E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635e70;
        }
    }
    ctx->pc = 0x635EC8u;
    // 0x635ec8: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x635ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_635ecc:
    // 0x635ecc: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x635ECCu;
    {
        const bool branch_taken_0x635ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x635ecc) {
            ctx->pc = 0x635ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635ECCu;
            // 0x635ed0: 0x8e2300b4  lw          $v1, 0xB4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x635EE0u;
            goto label_635ee0;
        }
    }
    ctx->pc = 0x635ED4u;
    // 0x635ed4: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x635ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x635ed8: 0xac6200b4  sw          $v0, 0xB4($v1)
    ctx->pc = 0x635ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 2));
    // 0x635edc: 0x8e2300b4  lw          $v1, 0xB4($s1)
    ctx->pc = 0x635edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_635ee0:
    // 0x635ee0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x635EE0u;
    {
        const bool branch_taken_0x635ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x635EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635EE0u;
        // 0x635ee4: 0x8f829ec4  lw          $v0, -0x613C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635ee0) {
            ctx->pc = 0x635EF4u;
            goto label_635ef4;
        }
    }
    ctx->pc = 0x635EE8u;
    // 0x635ee8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x635ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x635eec: 0xac6200b0  sw          $v0, 0xB0($v1)
    ctx->pc = 0x635eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 176), GPR_U32(ctx, 2));
    // 0x635ef0: 0x8f829ec4  lw          $v0, -0x613C($gp)
    ctx->pc = 0x635ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
label_635ef4:
    // 0x635ef4: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x635EF4u;
    {
        const bool branch_taken_0x635ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x635ef4) {
            ctx->pc = 0x635F0Cu;
            goto label_635f0c;
        }
    }
    ctx->pc = 0x635EFCu;
    // 0x635efc: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x635efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x635f00: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x635F00u;
    {
        const bool branch_taken_0x635f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x635f00) {
            ctx->pc = 0x635F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635F00u;
            // 0x635f04: 0xaf809ec4  sw          $zero, -0x613C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942404), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x635F0Cu;
            goto label_635f0c;
        }
    }
    ctx->pc = 0x635F08u;
    // 0x635f08: 0xaf829ec4  sw          $v0, -0x613C($gp)
    ctx->pc = 0x635f08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942404), GPR_U32(ctx, 2));
label_635f0c:
    // 0x635f0c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x635F0Cu;
    SET_GPR_U32(ctx, 31, 0x635F14u);
    ctx->pc = 0x635F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635F0Cu;
    // 0x635f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x635F0Cu, 0x635F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635F14u;
label_635f14:
    // 0x635f14: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x635f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x635f18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x635f18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635f1c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x635f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x635f20: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x635f20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x635f24: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x635f24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x635f28: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x635f28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x635f2c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x635f2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x635f30: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x635f30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x635f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x635f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x635f38: 0x3e00008  jr          $ra
    ctx->pc = 0x635F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635F38u;
        // 0x635f3c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x635F40u;
    // 0x635f40: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x635f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x635f44: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x635f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x635f48: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x635f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x635f4c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x635f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x635f50: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x635f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x635f54: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x635f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x635f58: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x635f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x635f5c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x635f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x635f60: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x635f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x635f64: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x635f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x635f68: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x635f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x635f6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x635f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x635f70: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x635F70u;
    {
        const bool branch_taken_0x635f70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x635F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635F70u;
        // 0x635f74: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635f70) {
            ctx->pc = 0x635F88u;
            goto label_635f88;
        }
    }
    ctx->pc = 0x635F78u;
    // 0x635f78: 0x54c000b5  bnel        $a2, $zero, . + 4 + (0xB5 << 2)
    ctx->pc = 0x635F78u;
    {
        const bool branch_taken_0x635f78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x635f78) {
            ctx->pc = 0x635F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635F78u;
            // 0x635f7c: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x636250u;
            goto label_636250;
        }
    }
    ctx->pc = 0x635F80u;
    // 0x635f80: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x635F80u;
    {
        const bool branch_taken_0x635f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x635F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635F80u;
        // 0x635f84: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635f80) {
            ctx->pc = 0x636254u;
            goto label_636254;
        }
    }
    ctx->pc = 0x635F88u;
label_635f88:
    // 0x635f88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x635f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x635f8c: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x635F8Cu;
    {
        const bool branch_taken_0x635f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x635F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635F8Cu;
        // 0x635f90: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635f8c) {
            ctx->pc = 0x636254u;
            goto label_636254;
        }
    }
    ctx->pc = 0x635F94u;
    // 0x635f94: 0xc18d67c  jal         func_6359F0
    ctx->pc = 0x635F94u;
    SET_GPR_U32(ctx, 31, 0x635F9Cu);
    ctx->pc = 0x635F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635F94u;
    // 0x635f98: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6359F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6359F0u, 0x635F94u, 0x635F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635F9Cu;
label_635f9c:
    // 0x635f9c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x635f9cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635fa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x635fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635fa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x635fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x635fa8: 0x8dc30068  lw          $v1, 0x68($t6)
    ctx->pc = 0x635fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 104)));
    // 0x635fac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x635facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x635fb0: 0x106200a4  beq         $v1, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x635FB0u;
    {
        const bool branch_taken_0x635fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x635FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635FB0u;
        // 0x635fb4: 0x25c50068  addiu       $a1, $t6, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635fb0) {
            ctx->pc = 0x636244u;
            goto label_636244;
        }
    }
    ctx->pc = 0x635FB8u;
    // 0x635fb8: 0x25c30034  addiu       $v1, $t6, 0x34
    ctx->pc = 0x635fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), 52));
    // 0x635fbc: 0x25c4004c  addiu       $a0, $t6, 0x4C
    ctx->pc = 0x635fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 76));
    // 0x635fc0: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x635fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x635fc4: 0x25de0060  addiu       $fp, $t6, 0x60
    ctx->pc = 0x635fc4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 14), 96));
    // 0x635fc8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x635fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x635fcc: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x635fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x635fd0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x635fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x635fd4: 0x0  nop
    ctx->pc = 0x635fd4u;
    // NOP
label_635fd8:
    // 0x635fd8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x635fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x635fdc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x635fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635fe0: 0x8c6492a0  lw          $a0, -0x6D60($v1)
    ctx->pc = 0x635fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8692A0u));
    // 0x635fe4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x635fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x635fe8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x635fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x635fec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x635fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x635ff0: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x635ff0u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635ff4: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x635FF4u;
    {
        const bool branch_taken_0x635ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x635FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635FF4u;
        // 0x635ff8: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635ff4) {
            ctx->pc = 0x63603Cu;
            goto label_63603c;
        }
    }
    ctx->pc = 0x635FFCu;
    // 0x635ffc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x635ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x636000: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x636000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x636004: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x636004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x636008: 0x244792a0  addiu       $a3, $v0, -0x6D60
    ctx->pc = 0x636008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939296));
    // 0x63600c: 0x932821  addu        $a1, $a0, $s3
    ctx->pc = 0x63600cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x636010: 0x27220001  addiu       $v0, $t9, 0x1
    ctx->pc = 0x636010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x636014: 0x0  nop
    ctx->pc = 0x636014u;
    // NOP
label_636018:
    // 0x636018: 0x3059ffff  andi        $t9, $v0, 0xFFFF
    ctx->pc = 0x636018u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63601c: 0x2f230005  sltiu       $v1, $t9, 0x5
    ctx->pc = 0x63601cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 25) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x636020: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x636020u;
    {
        const bool branch_taken_0x636020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x636024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636020u;
        // 0x636024: 0x3261818  mult        $v1, $t9, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x636020) {
            ctx->pc = 0x63603Cu;
            goto label_63603c;
        }
    }
    ctx->pc = 0x636028u;
    // 0x636028: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x636028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63602c: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x63602cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x636030: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x636030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x636034: 0x1464fff8  bne         $v1, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x636034u;
    {
        const bool branch_taken_0x636034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x636038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636034u;
        // 0x636038: 0x27220001  addiu       $v0, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636034) {
            ctx->pc = 0x636018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636018;
        }
    }
    ctx->pc = 0x63603Cu;
label_63603c:
    // 0x63603c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63603cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x636040: 0x244292ac  addiu       $v0, $v0, -0x6D54
    ctx->pc = 0x636040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939308));
    // 0x636044: 0x400013  mtlo        $v0
    ctx->pc = 0x636044u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x636048: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x636048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x63604c: 0x73222800  madd        $a1, $t9, $v0
    ctx->pc = 0x63604cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x636050: 0x3d31021  addu        $v0, $fp, $s3
    ctx->pc = 0x636050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x636054: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x636054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x636058: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x636058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63605c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x63605cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x636060: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x636060u;
    {
        const bool branch_taken_0x636060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x636064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636060u;
        // 0x636064: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636060) {
            ctx->pc = 0x63621Cu;
            goto label_63621c;
        }
    }
    ctx->pc = 0x636068u;
    // 0x636068: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x636068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63606c: 0x3221018  mult        $v0, $t9, $v0
    ctx->pc = 0x63606cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x636070: 0x246392a8  addiu       $v1, $v1, -0x6D58
    ctx->pc = 0x636070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939304));
    // 0x636074: 0x25c90020  addiu       $t1, $t6, 0x20
    ctx->pc = 0x636074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x636078: 0x8fb40018  lw          $s4, 0x18($sp)
    ctx->pc = 0x636078u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x63607c: 0x195080  sll         $t2, $t9, 2
    ctx->pc = 0x63607cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 25), 2));
    // 0x636080: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x636080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x636084: 0x28a9021  addu        $s2, $s4, $t2
    ctx->pc = 0x636084u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 10)));
    // 0x636088: 0x12a8821  addu        $s1, $t1, $t2
    ctx->pc = 0x636088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x63608c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x63608cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x636090: 0x140c02d  daddu       $t8, $t2, $zero
    ctx->pc = 0x636090u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636094: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x636094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636098: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x636098u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63609c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x63609cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6360a0: 0x260b82d  daddu       $s7, $s3, $zero
    ctx->pc = 0x6360a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6360a4: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x6360a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6360a8: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x6360a8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6360ac: 0x0  nop
    ctx->pc = 0x6360acu;
    // NOP
label_6360b0:
    // 0x6360b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6360b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6360b4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x6360b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6360b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6360b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6360bc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6360bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6360c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6360c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6360c4: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6360C4u;
    {
        const bool branch_taken_0x6360c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6360C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6360C4u;
        // 0x6360c8: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6360c4) {
            ctx->pc = 0x636134u;
            goto label_636134;
        }
    }
    ctx->pc = 0x6360CCu;
    // 0x6360cc: 0x300402d  daddu       $t0, $t8, $zero
    ctx->pc = 0x6360ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6360d0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6360d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6360d4: 0x1c81021  addu        $v0, $t6, $t0
    ctx->pc = 0x6360d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x6360d8: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x6360d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x6360dc: 0x8c6d0000  lw          $t5, 0x0($v1)
    ctx->pc = 0x6360dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6360e0: 0x2d75821  addu        $t3, $s6, $s7
    ctx->pc = 0x6360e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x6360e4: 0x8c4c000c  lw          $t4, 0xC($v0)
    ctx->pc = 0x6360e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_6360e8:
    // 0x6360e8: 0xac1021  addu        $v0, $a1, $t4
    ctx->pc = 0x6360e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x6360ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6360ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6360f0: 0x146f0008  bne         $v1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x6360F0u;
    {
        const bool branch_taken_0x6360f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 15));
        ctx->pc = 0x6360F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6360F0u;
        // 0x6360f4: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6360f0) {
            ctx->pc = 0x636114u;
            goto label_636114;
        }
    }
    ctx->pc = 0x6360F8u;
    // 0x6360f8: 0xf81821  addu        $v1, $a3, $t8
    ctx->pc = 0x6360f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 24)));
    // 0x6360fc: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x6360fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x636100: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x636100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x636104: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x636104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x636108: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x636108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63610c: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63610Cu;
    {
        const bool branch_taken_0x63610c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x636110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63610Cu;
        // 0x636110: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63610c) {
            ctx->pc = 0x636134u;
            goto label_636134;
        }
    }
    ctx->pc = 0x636114u;
label_636114:
    // 0x636114: 0x1282021  addu        $a0, $t1, $t0
    ctx->pc = 0x636114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x636118: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x636118u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63611c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x63611cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x636120: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x636120u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x636124: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x636124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x636128: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x636128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63612c: 0x144dffee  bne         $v0, $t5, . + 4 + (-0x12 << 2)
    ctx->pc = 0x63612Cu;
    {
        const bool branch_taken_0x63612c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x636130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63612Cu;
        // 0x636130: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63612c) {
            ctx->pc = 0x6360E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6360e8;
        }
    }
    ctx->pc = 0x636134u;
label_636134:
    // 0x636134: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x636134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x636138: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x636138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x63613c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x63613cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636140: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x636140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x636144: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x636144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x636148: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x636148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63614c: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63614Cu;
    {
        const bool branch_taken_0x63614c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x63614c) {
            ctx->pc = 0x636150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63614Cu;
            // 0x636150: 0xae460000  sw          $a2, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63616Cu;
            goto label_63616c;
        }
    }
    ctx->pc = 0x636154u;
    // 0x636154: 0x28a1821  addu        $v1, $s4, $t2
    ctx->pc = 0x636154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 10)));
    // 0x636158: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x636158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63615c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x63615Cu;
    {
        const bool branch_taken_0x63615c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63615c) {
            ctx->pc = 0x636160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63615Cu;
            // 0x636160: 0xae460000  sw          $a2, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63616Cu;
            goto label_63616c;
        }
    }
    ctx->pc = 0x636164u;
    // 0x636164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x636164u;
    {
        const bool branch_taken_0x636164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636164u;
        // 0x636168: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636164) {
            ctx->pc = 0x636170u;
            goto label_636170;
        }
    }
    ctx->pc = 0x63616Cu;
label_63616c:
    // 0x63616c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x63616cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_636170:
    // 0x636170: 0x52a0ffcf  beql        $s5, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x636170u;
    {
        const bool branch_taken_0x636170 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x636170) {
            ctx->pc = 0x636174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636170u;
            // 0x636174: 0x96460000  lhu         $a2, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6360B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6360b0;
        }
    }
    ctx->pc = 0x636178u;
    // 0x636178: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x636178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63617c: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x63617cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x636180: 0x244292a8  addiu       $v0, $v0, -0x6D58
    ctx->pc = 0x636180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939304));
    // 0x636184: 0x400013  mtlo        $v0
    ctx->pc = 0x636184u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x636188: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x636188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x63618c: 0x73222000  madd        $a0, $t9, $v0
    ctx->pc = 0x63618cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x636190: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x636190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x636194: 0xe22821  addu        $a1, $a3, $v0
    ctx->pc = 0x636194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x636198: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x636198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63619c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63619cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6361a0: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6361A0u;
    {
        const bool branch_taken_0x6361a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6361A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6361A0u;
        // 0x6361a4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6361a0) {
            ctx->pc = 0x6361C4u;
            goto label_6361c4;
        }
    }
    ctx->pc = 0x6361A8u;
    // 0x6361a8: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x6361a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x6361ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6361acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6361b0: 0x3d32021  addu        $a0, $fp, $s3
    ctx->pc = 0x6361b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x6361b4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6361b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6361b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6361b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6361bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6361BCu;
    {
        const bool branch_taken_0x6361bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6361C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6361BCu;
        // 0x6361c0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6361bc) {
            ctx->pc = 0x63621Cu;
            goto label_63621c;
        }
    }
    ctx->pc = 0x6361C4u;
label_6361c4:
    // 0x6361c4: 0x3d33021  addu        $a2, $fp, $s3
    ctx->pc = 0x6361c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x6361c8: 0x1ca2021  addu        $a0, $t6, $t2
    ctx->pc = 0x6361c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x6361cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6361ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6361d0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6361d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6361d4: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x6361d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6361d8: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x6361d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x6361dc: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x6361dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x6361e0: 0x17200008  bnez        $t9, . + 4 + (0x8 << 2)
    ctx->pc = 0x6361E0u;
    {
        const bool branch_taken_0x6361e0 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x6361E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6361E0u;
        // 0x6361e4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6361e0) {
            ctx->pc = 0x636204u;
            goto label_636204;
        }
    }
    ctx->pc = 0x6361E8u;
    // 0x6361e8: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x6361e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x6361ec: 0x8dc40008  lw          $a0, 0x8($t6)
    ctx->pc = 0x6361ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x6361f0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6361f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6361f4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6361f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6361f8: 0x8dc30008  lw          $v1, 0x8($t6)
    ctx->pc = 0x6361f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x6361fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6361FCu;
    {
        const bool branch_taken_0x6361fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6361FCu;
        // 0x636200: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6361fc) {
            ctx->pc = 0x63621Cu;
            goto label_63621c;
        }
    }
    ctx->pc = 0x636204u;
label_636204:
    // 0x636204: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x636204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x636208: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x636208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x63620c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63620cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x636210: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x636210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x636214: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x636214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x636218: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x636218u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_63621c:
    // 0x63621c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x63621cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x636220: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x636220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x636224: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x636224u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x636228: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x636228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x63622c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x63622cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x636230: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x636230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x636234: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x636234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x636238: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x636238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63623c: 0x1464ff66  bne         $v1, $a0, . + 4 + (-0x9A << 2)
    ctx->pc = 0x63623Cu;
    {
        const bool branch_taken_0x63623c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x636240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63623Cu;
        // 0x636240: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63623c) {
            ctx->pc = 0x635FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635fd8;
        }
    }
    ctx->pc = 0x636244u;
label_636244:
    // 0x636244: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x636244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x636248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x636248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63624c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x63624cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_636250:
    // 0x636250: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x636250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_636254:
    // 0x636254: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x636254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x636258: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x636258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x63625c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x63625cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x636260: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x636260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x636264: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x636264u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x636268: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x636268u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63626c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x63626cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x636270: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x636270u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x636274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x636274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x636278: 0x3e00008  jr          $ra
    ctx->pc = 0x636278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636278u;
        // 0x63627c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x636278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x636280u;
}
