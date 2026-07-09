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

// Function: sub_0020EF00
// Address: 0x20ef00 - 0x20ef88
void sub_0020EF00_0x20ef00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EF00_0x20ef00");
#endif

    switch (ctx->pc) {
        case 0x20ef38u: goto label_20ef38;
        default: break;
    }

    ctx->pc = 0x20ef00u;

    // 0x20ef00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20ef00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20ef04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x20ef04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x20ef08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x20ef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x20ef0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20ef0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ef10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ef14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20ef14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef18: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x20ef18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef1c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20ef1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20ef20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20ef20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20ef24: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x20ef24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
    // 0x20ef28: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x20ef28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x20ef2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20ef2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20EF30u;
    SET_GPR_U32(ctx, 31, 0x20EF38u);
    ctx->pc = 0x20EF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EF30u;
    // 0x20ef34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20EF30u, 0x20EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EF38u;
label_20ef38:
    // 0x20ef38: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20ef38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ef3c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EF3Cu;
    {
        const bool branch_taken_0x20ef3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF3Cu;
        // 0x20ef40: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ef3c) {
            ctx->pc = 0x20EF64u;
            goto label_20ef64;
        }
    }
    ctx->pc = 0x20EF44u;
    // 0x20ef44: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20ef48: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x20ef48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20ef4c: 0x8f84d918  lw          $a0, -0x26E8($gp)
    ctx->pc = 0x20ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    // 0x20ef50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20ef54: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x20ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x20ef58: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20ef58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20ef5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20EF5Cu;
    {
        const bool branch_taken_0x20ef5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF5Cu;
        // 0x20ef60: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ef5c) {
            ctx->pc = 0x20EF68u;
            goto label_20ef68;
        }
    }
    ctx->pc = 0x20EF64u;
label_20ef64:
    // 0x20ef64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20ef64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ef68:
    // 0x20ef68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x20ef68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ef6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x20ef6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ef70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20ef70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ef74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20ef74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ef78: 0x3e00008  jr          $ra
    ctx->pc = 0x20EF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF78u;
        // 0x20ef7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EF80u;
    // 0x20ef80: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x20ef80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20ef84: 0x0  nop
    ctx->pc = 0x20ef84u;
    // NOP
}
