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

// Function: FUN_00440ce8
// Address: 0x440ce8 - 0x440d58
void FUN_00440ce8_0x440ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440ce8_0x440ce8");
#endif

    switch (ctx->pc) {
        case 0x440d10u: goto label_440d10;
        case 0x440d24u: goto label_440d24;
        case 0x440d34u: goto label_440d34;
        case 0x440d48u: goto label_440d48;
        default: break;
    }

    ctx->pc = 0x440ce8u;

    // 0x440ce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x440ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x440cec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x440cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440cf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x440cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x440cf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x440cf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x440cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440cfc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x440cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x440d00: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x440D00u;
    {
        const bool branch_taken_0x440d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x440d00) {
            ctx->pc = 0x440D2Cu;
            goto label_440d2c;
        }
    }
    ctx->pc = 0x440D08u;
    // 0x440d08: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x440D08u;
    SET_GPR_U32(ctx, 31, 0x440D10u);
    ctx->pc = 0x440D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440D08u;
    // 0x440d0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x440D08u, 0x440D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440D10u;
label_440d10:
    // 0x440d10: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x440d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x440d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440d18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x440d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440d1c: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x440D1Cu;
    SET_GPR_U32(ctx, 31, 0x440D24u);
    ctx->pc = 0x440D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440D1Cu;
    // 0x440d20: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x440D1Cu, 0x440D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440D24u;
label_440d24:
    // 0x440d24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x440D24u;
    {
        const bool branch_taken_0x440d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440D24u;
        // 0x440d28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440d24) {
            ctx->pc = 0x440D4Cu;
            goto label_440d4c;
        }
    }
    ctx->pc = 0x440D2Cu;
label_440d2c:
    // 0x440d2c: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x440D2Cu;
    SET_GPR_U32(ctx, 31, 0x440D34u);
    ctx->pc = 0x440D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440D2Cu;
    // 0x440d30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x440D2Cu, 0x440D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440D34u;
label_440d34:
    // 0x440d34: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x440d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x440d38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440d3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x440d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440d40: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x440D40u;
    SET_GPR_U32(ctx, 31, 0x440D48u);
    ctx->pc = 0x440D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440D40u;
    // 0x440d44: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x440D40u, 0x440D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440D48u;
label_440d48:
    // 0x440d48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x440d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_440d4c:
    // 0x440d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440d50: 0x3e00008  jr          $ra
    ctx->pc = 0x440D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440D50u;
        // 0x440d54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440D58u;
}
