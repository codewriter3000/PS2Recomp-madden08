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

// Function: sub_005ACA18
// Address: 0x5aca18 - 0x5acaa0
void sub_005ACA18_0x5aca18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ACA18_0x5aca18");
#endif

    switch (ctx->pc) {
        case 0x5aca44u: goto label_5aca44;
        case 0x5aca8cu: goto label_5aca8c;
        default: break;
    }

    ctx->pc = 0x5aca18u;

    // 0x5aca18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5aca18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5aca1c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5aca1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5aca20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5aca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5aca24: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5aca24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5aca28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5aca2c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x5aca2cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5aca30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5aca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5aca34: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5ACA34u;
    {
        const bool branch_taken_0x5aca34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5ACA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACA34u;
        // 0x5aca38: 0x30d000ff  andi        $s0, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aca34) {
            ctx->pc = 0x5ACA64u;
            goto label_5aca64;
        }
    }
    ctx->pc = 0x5ACA3Cu;
    // 0x5aca3c: 0xc16b180  jal         func_5AC600
    ctx->pc = 0x5ACA3Cu;
    SET_GPR_U32(ctx, 31, 0x5ACA44u);
    ctx->pc = 0x5ACA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACA3Cu;
    // 0x5aca40: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC600u, 0x5ACA3Cu, 0x5ACA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACA44u;
label_5aca44:
    // 0x5aca44: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5aca44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5aca48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5aca48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5aca4c: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5aca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5aca50: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5aca50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5aca54: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x5aca54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aca58: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5aca58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5aca5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5ACA5Cu;
    {
        const bool branch_taken_0x5aca5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACA5Cu;
        // 0x5aca60: 0xac820024  sw          $v0, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aca5c) {
            ctx->pc = 0x5ACA80u;
            goto label_5aca80;
        }
    }
    ctx->pc = 0x5ACA64u;
label_5aca64:
    // 0x5aca64: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aca64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aca68: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aca68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aca6c: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aca6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aca70: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aca70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aca74: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5aca74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aca78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aca78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aca7c: 0xac640024  sw          $a0, 0x24($v1)
    ctx->pc = 0x5aca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 4));
label_5aca80:
    // 0x5aca80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aca80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aca84: 0xc169dc2  jal         func_5A7708
    ctx->pc = 0x5ACA84u;
    SET_GPR_U32(ctx, 31, 0x5ACA8Cu);
    ctx->pc = 0x5ACA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACA84u;
    // 0x5aca88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7708u, 0x5ACA84u, 0x5ACA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACA8Cu;
label_5aca8c:
    // 0x5aca8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5aca8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aca90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aca90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aca94: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACA94u;
        // 0x5aca98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACA9Cu;
    // 0x5aca9c: 0x0  nop
    ctx->pc = 0x5aca9cu;
    // NOP
}
