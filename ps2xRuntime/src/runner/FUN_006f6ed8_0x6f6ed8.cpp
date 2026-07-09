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

// Function: FUN_006f6ed8
// Address: 0x6f6ed8 - 0x6f6fc8
void FUN_006f6ed8_0x6f6ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6ed8_0x6f6ed8");
#endif

    ctx->pc = 0x6f6ed8u;

    // 0x6f6ed8: 0x3c0b0091  lui         $t3, 0x91
    ctx->pc = 0x6f6ed8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)145 << 16));
    // 0x6f6edc: 0x8d6b29d8  lw          $t3, 0x29D8($t3)
    ctx->pc = 0x6f6edcu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6ee0: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x6f6ee0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6ee4: 0x11600036  beqz        $t3, . + 4 + (0x36 << 2)
    ctx->pc = 0x6F6EE4u;
    {
        const bool branch_taken_0x6f6ee4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6EE4u;
        // 0x6f6ee8: 0xa0602d  daddu       $t4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6ee4) {
            ctx->pc = 0x6F6FC0u;
            goto label_6f6fc0;
        }
    }
    ctx->pc = 0x6F6EECu;
    // 0x6f6eec: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F6EECu;
    {
        const bool branch_taken_0x6f6eec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6EECu;
        // 0x6f6ef0: 0x8f82c758  lw          $v0, -0x38A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6eec) {
            ctx->pc = 0x6F6F10u;
            goto label_6f6f10;
        }
    }
    ctx->pc = 0x6F6EF4u;
    // 0x6f6ef4: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x6f6ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f6ef8: 0xa20c0  sll         $a0, $t2, 3
    ctx->pc = 0x6f6ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x6f6efc: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x6f6efcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6f6f00: 0xab1021  addu        $v0, $a1, $t3
    ctx->pc = 0x6f6f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x6f6f04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f6f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f6f08: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6f6f08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f6f0c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x6f6f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_6f6f10:
    // 0x6f6f10: 0x1180000a  beqz        $t4, . + 4 + (0xA << 2)
    ctx->pc = 0x6F6F10u;
    {
        const bool branch_taken_0x6f6f10 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6F10u;
        // 0x6f6f14: 0x8f82c758  lw          $v0, -0x38A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6f10) {
            ctx->pc = 0x6F6F3Cu;
            goto label_6f6f3c;
        }
    }
    ctx->pc = 0x6F6F18u;
    // 0x6f6f18: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x6f6f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f6f1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f6f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f6f20: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f6f20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6f24: 0xa28c0  sll         $a1, $t2, 3
    ctx->pc = 0x6f6f24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x6f6f28: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6f6f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f6f2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f6f30: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6f6f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6f6f34: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x6f6f34u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6f6f38: 0xad830000  sw          $v1, 0x0($t4)
    ctx->pc = 0x6f6f38u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
label_6f6f3c:
    // 0x6f6f3c: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x6F6F3Cu;
    {
        const bool branch_taken_0x6f6f3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6F3Cu;
        // 0x6f6f40: 0x8f82c758  lw          $v0, -0x38A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6f3c) {
            ctx->pc = 0x6F6F68u;
            goto label_6f6f68;
        }
    }
    ctx->pc = 0x6F6F44u;
    // 0x6f6f44: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x6f6f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f6f48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f6f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f6f4c: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f6f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6f50: 0xa28c0  sll         $a1, $t2, 3
    ctx->pc = 0x6f6f50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x6f6f54: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6f6f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f6f58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f6f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f6f5c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6f6f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6f6f60: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x6f6f60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6f6f64: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x6f6f64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_6f6f68:
    // 0x6f6f68: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F6F68u;
    {
        const bool branch_taken_0x6f6f68 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6F68u;
        // 0x6f6f6c: 0x8f82c758  lw          $v0, -0x38A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6f68) {
            ctx->pc = 0x6F6F94u;
            goto label_6f6f94;
        }
    }
    ctx->pc = 0x6F6F70u;
    // 0x6f6f70: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x6f6f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f6f74: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f6f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f6f78: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f6f78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6f7c: 0xa28c0  sll         $a1, $t2, 3
    ctx->pc = 0x6f6f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x6f6f80: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6f6f80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f6f84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f6f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f6f88: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6f6f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6f6f8c: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x6f6f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x6f6f90: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x6f6f90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_6f6f94:
    // 0x6f6f94: 0x1120000a  beqz        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x6F6F94u;
    {
        const bool branch_taken_0x6f6f94 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6F94u;
        // 0x6f6f98: 0x8f82c758  lw          $v0, -0x38A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6f94) {
            ctx->pc = 0x6F6FC0u;
            goto label_6f6fc0;
        }
    }
    ctx->pc = 0x6F6F9Cu;
    // 0x6f6f9c: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x6f6f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f6fa0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f6fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f6fa4: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f6fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6fa8: 0xa28c0  sll         $a1, $t2, 3
    ctx->pc = 0x6f6fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x6f6fac: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6f6facu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f6fb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f6fb4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6f6fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6f6fb8: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x6f6fb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x6f6fbc: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x6f6fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
label_6f6fc0:
    // 0x6f6fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6FC8u;
}
