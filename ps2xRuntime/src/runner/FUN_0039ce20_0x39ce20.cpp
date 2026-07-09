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

// Function: FUN_0039ce20
// Address: 0x39ce20 - 0x39ce80
void FUN_0039ce20_0x39ce20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ce20_0x39ce20");
#endif

    switch (ctx->pc) {
        case 0x39ce20u: goto label_39ce20;
        case 0x39ce24u: goto label_39ce24;
        case 0x39ce28u: goto label_39ce28;
        case 0x39ce2cu: goto label_39ce2c;
        case 0x39ce30u: goto label_39ce30;
        case 0x39ce34u: goto label_39ce34;
        case 0x39ce38u: goto label_39ce38;
        case 0x39ce3cu: goto label_39ce3c;
        case 0x39ce40u: goto label_39ce40;
        case 0x39ce44u: goto label_39ce44;
        case 0x39ce48u: goto label_39ce48;
        case 0x39ce4cu: goto label_39ce4c;
        case 0x39ce50u: goto label_39ce50;
        case 0x39ce54u: goto label_39ce54;
        case 0x39ce58u: goto label_39ce58;
        case 0x39ce5cu: goto label_39ce5c;
        case 0x39ce60u: goto label_39ce60;
        case 0x39ce64u: goto label_39ce64;
        case 0x39ce68u: goto label_39ce68;
        case 0x39ce6cu: goto label_39ce6c;
        case 0x39ce70u: goto label_39ce70;
        case 0x39ce74u: goto label_39ce74;
        case 0x39ce78u: goto label_39ce78;
        case 0x39ce7cu: goto label_39ce7c;
        default: break;
    }

    ctx->pc = 0x39ce20u;

label_39ce20:
    // 0x39ce20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ce20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ce24:
    // 0x39ce24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ce28:
    // 0x39ce28: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ce2c:
    if (ctx->pc == 0x39CE2Cu) {
        ctx->pc = 0x39CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE28u;
        // 0x39ce2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE30u;
        goto label_39ce30;
    }
    ctx->pc = 0x39CE28u;
    {
        const bool branch_taken_0x39ce28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE28u;
        // 0x39ce2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce28) {
            ctx->pc = 0x39CE6Cu;
            goto label_39ce6c;
        }
    }
    ctx->pc = 0x39CE30u;
label_39ce30:
    // 0x39ce30: 0xc0e94b8  jal         func_3A52E0
label_39ce34:
    if (ctx->pc == 0x39CE34u) {
        ctx->pc = 0x39CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE30u;
        // 0x39ce34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE38u;
        goto label_39ce38;
    }
    ctx->pc = 0x39CE30u;
    SET_GPR_U32(ctx, 31, 0x39CE38u);
    ctx->pc = 0x39CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE30u;
    // 0x39ce34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CE30u, 0x39CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE38u;
label_39ce38:
    // 0x39ce38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ce38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ce3c:
    // 0x39ce3c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39ce40:
    // 0x39ce40: 0xc0e1ca4  jal         func_387290
label_39ce44:
    if (ctx->pc == 0x39CE44u) {
        ctx->pc = 0x39CE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE40u;
        // 0x39ce44: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE48u;
        goto label_39ce48;
    }
    ctx->pc = 0x39CE40u;
    SET_GPR_U32(ctx, 31, 0x39CE48u);
    ctx->pc = 0x39CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE40u;
    // 0x39ce44: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CE40u, 0x39CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE48u;
label_39ce48:
    // 0x39ce48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ce48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ce4c:
    // 0x39ce4c: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x39ce4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_39ce50:
    // 0x39ce50: 0x8c650214  lw          $a1, 0x214($v1)
    ctx->pc = 0x39ce50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_39ce54:
    // 0x39ce54: 0xa0f809  jalr        $a1
label_39ce58:
    if (ctx->pc == 0x39CE58u) {
        ctx->pc = 0x39CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE54u;
        // 0x39ce58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE5Cu;
        goto label_39ce5c;
    }
    ctx->pc = 0x39CE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CE5Cu);
        ctx->pc = 0x39CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE54u;
        // 0x39ce58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CE54u, 0x39CE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CE5Cu;
label_39ce5c:
    // 0x39ce5c: 0xc0e9516  jal         func_3A5458
label_39ce60:
    if (ctx->pc == 0x39CE60u) {
        ctx->pc = 0x39CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE5Cu;
        // 0x39ce60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE64u;
        goto label_39ce64;
    }
    ctx->pc = 0x39CE5Cu;
    SET_GPR_U32(ctx, 31, 0x39CE64u);
    ctx->pc = 0x39CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE5Cu;
    // 0x39ce60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CE5Cu, 0x39CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE64u;
label_39ce64:
    // 0x39ce64: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ce68:
    if (ctx->pc == 0x39CE68u) {
        ctx->pc = 0x39CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE64u;
        // 0x39ce68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE6Cu;
        goto label_39ce6c;
    }
    ctx->pc = 0x39CE64u;
    {
        const bool branch_taken_0x39ce64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE64u;
        // 0x39ce68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce64) {
            ctx->pc = 0x39CE78u;
            goto label_39ce78;
        }
    }
    ctx->pc = 0x39CE6Cu;
label_39ce6c:
    // 0x39ce6c: 0xc0e94f0  jal         func_3A53C0
label_39ce70:
    if (ctx->pc == 0x39CE70u) {
        ctx->pc = 0x39CE74u;
        goto label_39ce74;
    }
    ctx->pc = 0x39CE6Cu;
    SET_GPR_U32(ctx, 31, 0x39CE74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CE6Cu, 0x39CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE74u;
label_39ce74:
    // 0x39ce74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ce74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ce78:
    // 0x39ce78: 0x3e00008  jr          $ra
label_39ce7c:
    if (ctx->pc == 0x39CE7Cu) {
        ctx->pc = 0x39CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE78u;
        // 0x39ce7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE80u;
        goto label_fallthrough_0x39ce78;
    }
    ctx->pc = 0x39CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE78u;
        // 0x39ce7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ce78:
    ctx->pc = 0x39CE80u;
}
