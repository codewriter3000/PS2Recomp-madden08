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

// Function: sub_0052EBF0
// Address: 0x52ebf0 - 0x52eca0
void sub_0052EBF0_0x52ebf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052EBF0_0x52ebf0");
#endif

    switch (ctx->pc) {
        case 0x52ec50u: goto label_52ec50;
        case 0x52ec88u: goto label_52ec88;
        default: break;
    }

    ctx->pc = 0x52ebf0u;

    // 0x52ebf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52ebf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52ebf4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52ebf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52ebf8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52ebf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52ebfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52ebfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ec00: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x52ec00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x52ec04: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x52ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x52ec08: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x52ec08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x52ec0c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x52EC0Cu;
    {
        const bool branch_taken_0x52ec0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EC0Cu;
        // 0x52ec10: 0x2411001c  addiu       $s1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ec0c) {
            ctx->pc = 0x52EC88u;
            goto label_52ec88;
        }
    }
    ctx->pc = 0x52EC14u;
    // 0x52ec14: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x52ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x52ec18: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x52ec1c: 0x8c632740  lw          $v1, 0x2740($v1)
    ctx->pc = 0x52ec1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912740u));
    // 0x52ec20: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x52ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52ec24: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x52ec24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52ec28: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x52ec28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x52ec2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52ec30: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x52ec30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x52ec34: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x52ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x52ec38: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x52ec38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x52ec3c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x52ec3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x52ec40: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x52ec40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x52ec44: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x52ec44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x52ec48: 0xc14b12c  jal         func_52C4B0
    ctx->pc = 0x52EC48u;
    SET_GPR_U32(ctx, 31, 0x52EC50u);
    ctx->pc = 0x52EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EC48u;
    // 0x52ec4c: 0xafa50008  sw          $a1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C4B0u, 0x52EC48u, 0x52EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EC50u;
label_52ec50:
    // 0x52ec50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x52ec50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ec54: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x52ec54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52ec58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x52EC58u;
    {
        const bool branch_taken_0x52ec58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EC58u;
        // 0x52ec5c: 0xaf838d78  sw          $v1, -0x7288($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ec58) {
            ctx->pc = 0x52EC64u;
            goto label_52ec64;
        }
    }
    ctx->pc = 0x52EC60u;
    // 0x52ec60: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x52ec60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_52ec64:
    // 0x52ec64: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x52ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x52ec68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52ec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ec6c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52ec6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x52ec70: 0x8c632740  lw          $v1, 0x2740($v1)
    ctx->pc = 0x52ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912740u));
    // 0x52ec74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52ec74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ec78: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x52ec78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52ec7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52ec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52ec80: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52EC80u;
    SET_GPR_U32(ctx, 31, 0x52EC88u);
    ctx->pc = 0x52EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EC80u;
    // 0x52ec84: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52EC80u, 0x52EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EC88u;
label_52ec88:
    // 0x52ec88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52ec88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52ec8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52ec8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52ec90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x52ec90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52ec94: 0x3e00008  jr          $ra
    ctx->pc = 0x52EC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EC94u;
        // 0x52ec98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52EC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52EC9Cu;
    // 0x52ec9c: 0x0  nop
    ctx->pc = 0x52ec9cu;
    // NOP
}
