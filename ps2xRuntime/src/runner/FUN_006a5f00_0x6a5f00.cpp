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

// Function: FUN_006a5f00
// Address: 0x6a5f00 - 0x6a5fa0
void FUN_006a5f00_0x6a5f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5f00_0x6a5f00");
#endif

    switch (ctx->pc) {
        case 0x6a5f30u: goto label_6a5f30;
        default: break;
    }

    ctx->pc = 0x6a5f00u;

    // 0x6a5f00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a5f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a5f04: 0x8f82b3e0  lw          $v0, -0x4C20($gp)
    ctx->pc = 0x6a5f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947808)));
    // 0x6a5f08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a5f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a5f0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a5f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a5f10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a5f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5f14: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a5f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a5f18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a5f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a5f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a5f20: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6A5F20u;
    {
        const bool branch_taken_0x6a5f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5F20u;
        // 0x6a5f24: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5f20) {
            ctx->pc = 0x6A5F88u;
            goto label_6a5f88;
        }
    }
    ctx->pc = 0x6A5F28u;
    // 0x6a5f28: 0xc1a97a2  jal         func_6A5E88
    ctx->pc = 0x6A5F28u;
    SET_GPR_U32(ctx, 31, 0x6A5F30u);
    ctx->pc = 0x6A5F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5F28u;
    // 0x6a5f2c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E88u, 0x6A5F28u, 0x6A5F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5F30u;
label_6a5f30:
    // 0x6a5f30: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A5F30u;
    {
        const bool branch_taken_0x6a5f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a5f30) {
            ctx->pc = 0x6A5F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A5F30u;
            // 0x6a5f34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A5F8Cu;
            goto label_6a5f8c;
        }
    }
    ctx->pc = 0x6A5F38u;
    // 0x6a5f38: 0x9382b3e4  lbu         $v0, -0x4C1C($gp)
    ctx->pc = 0x6a5f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947812)));
    // 0x6a5f3c: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x6a5f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6a5f40: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A5F40u;
    {
        const bool branch_taken_0x6a5f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5F40u;
        // 0x6a5f44: 0x9383b3e4  lbu         $v1, -0x4C1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5f40) {
            ctx->pc = 0x6A5F88u;
            goto label_6a5f88;
        }
    }
    ctx->pc = 0x6A5F48u;
    // 0x6a5f48: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6a5f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a5f4c: 0x8f84b3e0  lw          $a0, -0x4C20($gp)
    ctx->pc = 0x6a5f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947808)));
    // 0x6a5f50: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x6a5f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6a5f54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6a5f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6a5f58: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x6a5f58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x6a5f5c: 0x9382b3e4  lbu         $v0, -0x4C1C($gp)
    ctx->pc = 0x6a5f5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947812)));
    // 0x6a5f60: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x6a5f60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6a5f64: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6a5f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6a5f68: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x6a5f68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x6a5f6c: 0x9383b3e4  lbu         $v1, -0x4C1C($gp)
    ctx->pc = 0x6a5f6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947812)));
    // 0x6a5f70: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x6a5f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a5f74: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6a5f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6a5f78: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x6a5f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
    // 0x6a5f7c: 0x9382b3e4  lbu         $v0, -0x4C1C($gp)
    ctx->pc = 0x6a5f7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947812)));
    // 0x6a5f80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6a5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6a5f84: 0xa382b3e4  sb          $v0, -0x4C1C($gp)
    ctx->pc = 0x6a5f84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947812), (uint8_t)GPR_U32(ctx, 2));
label_6a5f88:
    // 0x6a5f88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a5f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6a5f8c:
    // 0x6a5f8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a5f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a5f90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a5f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a5f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a5f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a5f98: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5F98u;
        // 0x6a5f9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5FA0u;
}
