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

// Function: sub_007ABA48
// Address: 0x7aba48 - 0x7abb20
void sub_007ABA48_0x7aba48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ABA48_0x7aba48");
#endif

    switch (ctx->pc) {
        case 0x7aba98u: goto label_7aba98;
        case 0x7abab8u: goto label_7abab8;
        default: break;
    }

    ctx->pc = 0x7aba48u;

    // 0x7aba48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7aba48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7aba4c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7aba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7aba50: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7aba50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7aba54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7aba54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aba58: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7aba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7aba5c: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x7aba5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7aba60: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7aba60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7aba64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7aba64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aba68: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7aba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7aba6c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7aba6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aba70: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7aba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7aba74: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7aba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7aba78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aba78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aba7c: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x7aba7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
    // 0x7aba80: 0xa6330000  sh          $s3, 0x0($s1)
    ctx->pc = 0x7aba80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x7aba84: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x7ABA84u;
    {
        const bool branch_taken_0x7aba84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABA84u;
        // 0x7aba88: 0xae25000c  sw          $a1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aba84) {
            ctx->pc = 0x7ABAD8u;
            goto label_7abad8;
        }
    }
    ctx->pc = 0x7ABA8Cu;
    // 0x7aba8c: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x7aba8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7aba90: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7aba90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aba94: 0x0  nop
    ctx->pc = 0x7aba94u;
    // NOP
label_7aba98:
    // 0x7aba98: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x7aba98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7aba9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7aba9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abaa0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7abaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7abaa4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7abaa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7abaa8: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x7abaa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x7abaac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7abaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abab0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7ABAB0u;
    SET_GPR_U32(ctx, 31, 0x7ABAB8u);
    ctx->pc = 0x7ABAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABAB0u;
    // 0x7abab4: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7ABAB0u, 0x7ABAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABAB8u;
label_7abab8:
    // 0x7abab8: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x7abab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
    // 0x7ababc: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x7ababcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7abac0: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x7abac0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abac4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7abac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7abac8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x7abac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x7abacc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7abaccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7abad0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x7ABAD0u;
    {
        const bool branch_taken_0x7abad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ABAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABAD0u;
        // 0x7abad4: 0x26b50014  addiu       $s5, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abad0) {
            ctx->pc = 0x7ABA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aba98;
        }
    }
    ctx->pc = 0x7ABAD8u;
label_7abad8:
    // 0x7abad8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7abad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7abadc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7abadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7abae0: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x7abae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7abae4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7abae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7abae8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7abae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7abaec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7abaecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7abaf0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7abaf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7abaf4: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x7abaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
    // 0x7abaf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7abaf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7abafc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7abafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7abb00: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7abb00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7abb04: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x7abb04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x7abb08: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7abb08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7abb0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7abb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7abb10: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7abb10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7abb14: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABB14u;
        // 0x7abb18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABB1Cu;
    // 0x7abb1c: 0x0  nop
    ctx->pc = 0x7abb1cu;
    // NOP
}
