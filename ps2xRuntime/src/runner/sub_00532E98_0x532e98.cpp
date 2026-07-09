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

// Function: sub_00532E98
// Address: 0x532e98 - 0x533030
void sub_00532E98_0x532e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00532E98_0x532e98");
#endif

    switch (ctx->pc) {
        case 0x532ed8u: goto label_532ed8;
        case 0x532ee0u: goto label_532ee0;
        case 0x532ee8u: goto label_532ee8;
        case 0x532ef8u: goto label_532ef8;
        case 0x532f74u: goto label_532f74;
        case 0x532f98u: goto label_532f98;
        case 0x532fa0u: goto label_532fa0;
        case 0x532fb0u: goto label_532fb0;
        default: break;
    }

    ctx->pc = 0x532e98u;

    // 0x532e98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x532e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x532e9c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x532e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x532ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x532ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532ea4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x532ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x532ea8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x532ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x532eac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x532eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532eb0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x532eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x532eb4: 0x261500d0  addiu       $s5, $s0, 0xD0
    ctx->pc = 0x532eb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x532eb8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x532eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x532ebc: 0x26160064  addiu       $s6, $s0, 0x64
    ctx->pc = 0x532ebcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x532ec0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x532ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x532ec4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x532ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x532ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x532ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x532ecc: 0xa600013c  sh          $zero, 0x13C($s0)
    ctx->pc = 0x532eccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 316), (uint16_t)GPR_U32(ctx, 0));
    // 0x532ed0: 0xa600013e  sh          $zero, 0x13E($s0)
    ctx->pc = 0x532ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 318), (uint16_t)GPR_U32(ctx, 0));
    // 0x532ed4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x532ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_532ed8:
    // 0x532ed8: 0x26740001  addiu       $s4, $s3, 0x1
    ctx->pc = 0x532ed8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x532edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x532edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_532ee0:
    // 0x532ee0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x532EE0u;
    SET_GPR_U32(ctx, 31, 0x532EE8u);
    ctx->pc = 0x532EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532EE0u;
    // 0x532ee4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x532EE0u, 0x532EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532EE8u;
label_532ee8:
    // 0x532ee8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x532ee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532eec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x532eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532ef0: 0xc14cae6  jal         func_532B98
    ctx->pc = 0x532EF0u;
    SET_GPR_U32(ctx, 31, 0x532EF8u);
    ctx->pc = 0x532EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532EF0u;
    // 0x532ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532B98u, 0x532EF0u, 0x532EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532EF8u;
label_532ef8:
    // 0x532ef8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x532EF8u;
    {
        const bool branch_taken_0x532ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532ef8) {
            ctx->pc = 0x532EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532EF8u;
            // 0x532efc: 0x9602013e  lhu         $v0, 0x13E($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 318)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532F20u;
            goto label_532f20;
        }
    }
    ctx->pc = 0x532F00u;
    // 0x532f00: 0x9602013c  lhu         $v0, 0x13C($s0)
    ctx->pc = 0x532f00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x532f04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x532f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x532f08: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x532f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x532f0c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x532f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x532f10: 0x9603013c  lhu         $v1, 0x13C($s0)
    ctx->pc = 0x532f10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x532f14: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x532f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x532f18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x532F18u;
    {
        const bool branch_taken_0x532f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532F18u;
        // 0x532f1c: 0xa603013c  sh          $v1, 0x13C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 316), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532f18) {
            ctx->pc = 0x532F38u;
            goto label_532f38;
        }
    }
    ctx->pc = 0x532F20u;
label_532f20:
    // 0x532f20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x532f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x532f24: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x532f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x532f28: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x532f28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x532f2c: 0x9603013e  lhu         $v1, 0x13E($s0)
    ctx->pc = 0x532f2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 318)));
    // 0x532f30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x532f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x532f34: 0xa603013e  sh          $v1, 0x13E($s0)
    ctx->pc = 0x532f34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 318), (uint16_t)GPR_U32(ctx, 3));
label_532f38:
    // 0x532f38: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x532f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x532f3c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x532f3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x532f40: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x532f40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x532f44: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x532F44u;
    {
        const bool branch_taken_0x532f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x532F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532F44u;
        // 0x532f48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532f44) {
            ctx->pc = 0x532EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_532ee0;
        }
    }
    ctx->pc = 0x532F4Cu;
    // 0x532f4c: 0x329300ff  andi        $s3, $s4, 0xFF
    ctx->pc = 0x532f4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x532f50: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x532f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x532f54: 0x5440ffe0  bnel        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x532F54u;
    {
        const bool branch_taken_0x532f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x532f54) {
            ctx->pc = 0x532F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532F54u;
            // 0x532f58: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_532ed8;
        }
    }
    ctx->pc = 0x532F5Cu;
    // 0x532f5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x532f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x532f60: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x532f60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x532f64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x532F64u;
    {
        const bool branch_taken_0x532f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532F64u;
        // 0x532f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532f64) {
            ctx->pc = 0x532F7Cu;
            goto label_532f7c;
        }
    }
    ctx->pc = 0x532F6Cu;
    // 0x532f6c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x532F6Cu;
    SET_GPR_U32(ctx, 31, 0x532F74u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x532F6Cu, 0x532F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532F74u;
label_532f74:
    // 0x532f74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x532F74u;
    {
        const bool branch_taken_0x532f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532F74u;
        // 0x532f78: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x532f74) {
            ctx->pc = 0x532F80u;
            goto label_532f80;
        }
    }
    ctx->pc = 0x532F7Cu;
label_532f7c:
    // 0x532f7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x532f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_532f80:
    // 0x532f80: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x532F80u;
    {
        const bool branch_taken_0x532f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x532f80) {
            ctx->pc = 0x532F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532F80u;
            // 0x532f84: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533008u;
            goto label_533008;
        }
    }
    ctx->pc = 0x532F88u;
    // 0x532f88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x532f88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532f8c: 0x26140064  addiu       $s4, $s0, 0x64
    ctx->pc = 0x532f8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x532f90: 0x261300d0  addiu       $s3, $s0, 0xD0
    ctx->pc = 0x532f90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x532f94: 0x0  nop
    ctx->pc = 0x532f94u;
    // NOP
label_532f98:
    // 0x532f98: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x532F98u;
    SET_GPR_U32(ctx, 31, 0x532FA0u);
    ctx->pc = 0x532F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532F98u;
    // 0x532f9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x532F98u, 0x532FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532FA0u;
label_532fa0:
    // 0x532fa0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x532fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532fa4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x532fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532fa8: 0xc14cae6  jal         func_532B98
    ctx->pc = 0x532FA8u;
    SET_GPR_U32(ctx, 31, 0x532FB0u);
    ctx->pc = 0x532FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532FA8u;
    // 0x532fac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532B98u, 0x532FA8u, 0x532FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532FB0u;
label_532fb0:
    // 0x532fb0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x532FB0u;
    {
        const bool branch_taken_0x532fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532fb0) {
            ctx->pc = 0x532FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532FB0u;
            // 0x532fb4: 0x9602013e  lhu         $v0, 0x13E($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 318)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532FD8u;
            goto label_532fd8;
        }
    }
    ctx->pc = 0x532FB8u;
    // 0x532fb8: 0x9602013c  lhu         $v0, 0x13C($s0)
    ctx->pc = 0x532fb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x532fbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x532fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x532fc0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x532fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x532fc4: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x532fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x532fc8: 0x9603013c  lhu         $v1, 0x13C($s0)
    ctx->pc = 0x532fc8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x532fcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x532fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x532fd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x532FD0u;
    {
        const bool branch_taken_0x532fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532FD0u;
        // 0x532fd4: 0xa603013c  sh          $v1, 0x13C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 316), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532fd0) {
            ctx->pc = 0x532FF0u;
            goto label_532ff0;
        }
    }
    ctx->pc = 0x532FD8u;
label_532fd8:
    // 0x532fd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x532fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x532fdc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x532fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x532fe0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x532fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x532fe4: 0x9603013e  lhu         $v1, 0x13E($s0)
    ctx->pc = 0x532fe4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 318)));
    // 0x532fe8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x532fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x532fec: 0xa603013e  sh          $v1, 0x13E($s0)
    ctx->pc = 0x532fecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 318), (uint16_t)GPR_U32(ctx, 3));
label_532ff0:
    // 0x532ff0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x532ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x532ff4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x532ff4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x532ff8: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x532ff8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x532ffc: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x532FFCu;
    {
        const bool branch_taken_0x532ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x532ffc) {
            ctx->pc = 0x532F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_532f98;
        }
    }
    ctx->pc = 0x533004u;
    // 0x533004: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x533004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_533008:
    // 0x533008: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x533008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53300c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53300cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x533010: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x533010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x533014: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x533014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x533018: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x533018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53301c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x53301cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x533020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x533020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x533024: 0x3e00008  jr          $ra
    ctx->pc = 0x533024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x533028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533024u;
        // 0x533028: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53302Cu;
    // 0x53302c: 0x0  nop
    ctx->pc = 0x53302cu;
    // NOP
}
