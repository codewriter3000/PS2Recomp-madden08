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

// Function: sub_007C3E18
// Address: 0x7c3e18 - 0x7c3ee0
void sub_007C3E18_0x7c3e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3E18_0x7c3e18");
#endif

    switch (ctx->pc) {
        case 0x7c3e5cu: goto label_7c3e5c;
        case 0x7c3e70u: goto label_7c3e70;
        case 0x7c3e94u: goto label_7c3e94;
        case 0x7c3ea8u: goto label_7c3ea8;
        case 0x7c3ec0u: goto label_7c3ec0;
        default: break;
    }

    ctx->pc = 0x7c3e18u;

    // 0x7c3e18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c3e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c3e1c: 0x93821c60  lbu         $v0, 0x1C60($gp)
    ctx->pc = 0x7c3e1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7264)));
    // 0x7c3e20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7c3e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7c3e24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7c3e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7c3e28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7c3e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3e2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c3e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7c3e30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7c3e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3e34: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7C3E34u;
    {
        const bool branch_taken_0x7c3e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3E34u;
        // 0x7c3e38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3e34) {
            ctx->pc = 0x7C3EB0u;
            goto label_7c3eb0;
        }
    }
    ctx->pc = 0x7C3E3Cu;
    // 0x7c3e3c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7c3e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7c3e40: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x7c3e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7c3e44: 0x2050018  mult        $zero, $s0, $a1
    ctx->pc = 0x7c3e44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7c3e48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c3e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c3e4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c3e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3e50: 0x2812  mflo        $a1
    ctx->pc = 0x7c3e50u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7c3e54: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7C3E54u;
    SET_GPR_U32(ctx, 31, 0x7C3E5Cu);
    ctx->pc = 0x7C3E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3E54u;
    // 0x7c3e58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7C3E54u, 0x7C3E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3E5Cu;
label_7c3e5c:
    // 0x7c3e5c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7C3E5Cu;
    {
        const bool branch_taken_0x7c3e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3E5Cu;
        // 0x7c3e60: 0xaf821c64  sw          $v0, 0x1C64($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3e5c) {
            ctx->pc = 0x7C3EA0u;
            goto label_7c3ea0;
        }
    }
    ctx->pc = 0x7C3E64u;
    // 0x7c3e64: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C3E64u;
    {
        const bool branch_taken_0x7c3e64 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7C3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3E64u;
        // 0x7c3e68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3e64) {
            ctx->pc = 0x7C3E8Cu;
            goto label_7c3e8c;
        }
    }
    ctx->pc = 0x7C3E6Cu;
    // 0x7c3e6c: 0x0  nop
    ctx->pc = 0x7c3e6cu;
    // NOP
label_7c3e70:
    // 0x7c3e70: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7c3e70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7c3e74: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7c3e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7c3e78: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7c3e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7c3e7c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7c3e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7c3e80: 0x0  nop
    ctx->pc = 0x7c3e80u;
    // NOP
    // 0x7c3e84: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C3E84u;
    {
        const bool branch_taken_0x7c3e84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C3E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3E84u;
        // 0x7c3e88: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3e84) {
            ctx->pc = 0x7C3E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c3e70;
        }
    }
    ctx->pc = 0x7C3E8Cu;
label_7c3e8c:
    // 0x7c3e8c: 0xc1f1172  jal         func_7C45C8
    ctx->pc = 0x7C3E8Cu;
    SET_GPR_U32(ctx, 31, 0x7C3E94u);
    ctx->pc = 0x7C3E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3E8Cu;
    // 0x7c3e90: 0xaf901c68  sw          $s0, 0x1C68($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7272), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C45C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C45C8u, 0x7C3E8Cu, 0x7C3E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3E94u;
label_7c3e94:
    // 0x7c3e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c3e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c3e98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C3E98u;
    {
        const bool branch_taken_0x7c3e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3E98u;
        // 0x7c3e9c: 0xa3821c60  sb          $v0, 0x1C60($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7264), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3e98) {
            ctx->pc = 0x7C3EB8u;
            goto label_7c3eb8;
        }
    }
    ctx->pc = 0x7C3EA0u;
label_7c3ea0:
    // 0x7c3ea0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7C3EA0u;
    SET_GPR_U32(ctx, 31, 0x7C3EA8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7C3EA0u, 0x7C3EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3EA8u;
label_7c3ea8:
    // 0x7c3ea8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C3EA8u;
    {
        const bool branch_taken_0x7c3ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3EA8u;
        // 0x7c3eac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3ea8) {
            ctx->pc = 0x7C3EB8u;
            goto label_7c3eb8;
        }
    }
    ctx->pc = 0x7C3EB0u;
label_7c3eb0:
    // 0x7c3eb0: 0x3c110005  lui         $s1, 0x5
    ctx->pc = 0x7c3eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)5 << 16));
    // 0x7c3eb4: 0x36310001  ori         $s1, $s1, 0x1
    ctx->pc = 0x7c3eb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
label_7c3eb8:
    // 0x7c3eb8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7C3EB8u;
    SET_GPR_U32(ctx, 31, 0x7C3EC0u);
    ctx->pc = 0x7C3EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3EB8u;
    // 0x7c3ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7C3EB8u, 0x7C3EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3EC0u;
label_7c3ec0:
    // 0x7c3ec0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7c3ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3ec4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c3ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c3ec8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7c3ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c3ecc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7c3eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c3ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3ED4u;
        // 0x7c3ed8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3EDCu;
    // 0x7c3edc: 0x0  nop
    ctx->pc = 0x7c3edcu;
    // NOP
}
