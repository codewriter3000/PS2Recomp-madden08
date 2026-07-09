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

// Function: FUN_0039af08
// Address: 0x39af08 - 0x39af84
void FUN_0039af08_0x39af08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039af08_0x39af08");
#endif

    switch (ctx->pc) {
        case 0x39af08u: goto label_39af08;
        case 0x39af0cu: goto label_39af0c;
        case 0x39af10u: goto label_39af10;
        case 0x39af14u: goto label_39af14;
        case 0x39af18u: goto label_39af18;
        case 0x39af1cu: goto label_39af1c;
        case 0x39af20u: goto label_39af20;
        case 0x39af24u: goto label_39af24;
        case 0x39af28u: goto label_39af28;
        case 0x39af2cu: goto label_39af2c;
        case 0x39af30u: goto label_39af30;
        case 0x39af34u: goto label_39af34;
        case 0x39af38u: goto label_39af38;
        case 0x39af3cu: goto label_39af3c;
        case 0x39af40u: goto label_39af40;
        case 0x39af44u: goto label_39af44;
        case 0x39af48u: goto label_39af48;
        case 0x39af4cu: goto label_39af4c;
        case 0x39af50u: goto label_39af50;
        case 0x39af54u: goto label_39af54;
        case 0x39af58u: goto label_39af58;
        case 0x39af5cu: goto label_39af5c;
        case 0x39af60u: goto label_39af60;
        case 0x39af64u: goto label_39af64;
        case 0x39af68u: goto label_39af68;
        case 0x39af6cu: goto label_39af6c;
        case 0x39af70u: goto label_39af70;
        case 0x39af74u: goto label_39af74;
        case 0x39af78u: goto label_39af78;
        case 0x39af7cu: goto label_39af7c;
        case 0x39af80u: goto label_39af80;
        default: break;
    }

    ctx->pc = 0x39af08u;

label_39af08:
    // 0x39af08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39af08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39af0c:
    // 0x39af0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39af10:
    // 0x39af10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39af14:
    // 0x39af14: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39af18:
    if (ctx->pc == 0x39AF18u) {
        ctx->pc = 0x39AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF14u;
        // 0x39af18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF1Cu;
        goto label_39af1c;
    }
    ctx->pc = 0x39AF14u;
    {
        const bool branch_taken_0x39af14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF14u;
        // 0x39af18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39af14) {
            ctx->pc = 0x39AF6Cu;
            goto label_39af6c;
        }
    }
    ctx->pc = 0x39AF1Cu;
label_39af1c:
    // 0x39af1c: 0xc0e94d2  jal         func_3A5348
label_39af20:
    if (ctx->pc == 0x39AF20u) {
        ctx->pc = 0x39AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF1Cu;
        // 0x39af20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF24u;
        goto label_39af24;
    }
    ctx->pc = 0x39AF1Cu;
    SET_GPR_U32(ctx, 31, 0x39AF24u);
    ctx->pc = 0x39AF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AF1Cu;
    // 0x39af20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AF1Cu, 0x39AF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF24u;
label_39af24:
    // 0x39af24: 0xc115ad6  jal         func_456B58
label_39af28:
    if (ctx->pc == 0x39AF28u) {
        ctx->pc = 0x39AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF24u;
        // 0x39af28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF2Cu;
        goto label_39af2c;
    }
    ctx->pc = 0x39AF24u;
    SET_GPR_U32(ctx, 31, 0x39AF2Cu);
    ctx->pc = 0x39AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AF24u;
    // 0x39af28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39AF24u, 0x39AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF2Cu;
label_39af2c:
    // 0x39af2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39af30:
    // 0x39af30: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39af30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39af34:
    // 0x39af34: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39af34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39af38:
    // 0x39af38: 0xa0f809  jalr        $a1
label_39af3c:
    if (ctx->pc == 0x39AF3Cu) {
        ctx->pc = 0x39AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF38u;
        // 0x39af3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF40u;
        goto label_39af40;
    }
    ctx->pc = 0x39AF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39AF40u);
        ctx->pc = 0x39AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF38u;
        // 0x39af3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AF38u, 0x39AF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AF40u;
label_39af40:
    // 0x39af40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39af40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39af44:
    // 0x39af44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39af44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39af48:
    // 0x39af48: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39af48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39af4c:
    // 0x39af4c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39af4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39af50:
    // 0x39af50: 0xc0f809  jalr        $a2
label_39af54:
    if (ctx->pc == 0x39AF54u) {
        ctx->pc = 0x39AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF50u;
        // 0x39af54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF58u;
        goto label_39af58;
    }
    ctx->pc = 0x39AF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39AF58u);
        ctx->pc = 0x39AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF50u;
        // 0x39af54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AF50u, 0x39AF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AF58u;
label_39af58:
    // 0x39af58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39af58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39af5c:
    // 0x39af5c: 0x8f845a70  lw          $a0, 0x5A70($gp)
    ctx->pc = 0x39af5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
label_39af60:
    // 0x39af60: 0xc115d5a  jal         func_457568
label_39af64:
    if (ctx->pc == 0x39AF64u) {
        ctx->pc = 0x39AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF60u;
        // 0x39af64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF68u;
        goto label_39af68;
    }
    ctx->pc = 0x39AF60u;
    SET_GPR_U32(ctx, 31, 0x39AF68u);
    ctx->pc = 0x39AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AF60u;
    // 0x39af64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39AF60u, 0x39AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF68u;
label_39af68:
    // 0x39af68: 0xaf905a70  sw          $s0, 0x5A70($gp)
    ctx->pc = 0x39af68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23152), GPR_U32(ctx, 16));
label_39af6c:
    // 0x39af6c: 0xc0e94f0  jal         func_3A53C0
label_39af70:
    if (ctx->pc == 0x39AF70u) {
        ctx->pc = 0x39AF74u;
        goto label_39af74;
    }
    ctx->pc = 0x39AF6Cu;
    SET_GPR_U32(ctx, 31, 0x39AF74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AF6Cu, 0x39AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF74u;
label_39af74:
    // 0x39af74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39af74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39af78:
    // 0x39af78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39af78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39af7c:
    // 0x39af7c: 0x3e00008  jr          $ra
label_39af80:
    if (ctx->pc == 0x39AF80u) {
        ctx->pc = 0x39AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF7Cu;
        // 0x39af80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF84u;
        goto label_fallthrough_0x39af7c;
    }
    ctx->pc = 0x39AF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF7Cu;
        // 0x39af80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39af7c:
    ctx->pc = 0x39AF84u;
}
