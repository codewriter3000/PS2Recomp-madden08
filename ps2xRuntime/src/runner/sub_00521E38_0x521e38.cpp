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

// Function: sub_00521E38
// Address: 0x521e38 - 0x521ea0
void sub_00521E38_0x521e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00521E38_0x521e38");
#endif

    switch (ctx->pc) {
        case 0x521e38u: goto label_521e38;
        case 0x521e3cu: goto label_521e3c;
        case 0x521e40u: goto label_521e40;
        case 0x521e44u: goto label_521e44;
        case 0x521e48u: goto label_521e48;
        case 0x521e4cu: goto label_521e4c;
        case 0x521e50u: goto label_521e50;
        case 0x521e54u: goto label_521e54;
        case 0x521e58u: goto label_521e58;
        case 0x521e5cu: goto label_521e5c;
        case 0x521e60u: goto label_521e60;
        case 0x521e64u: goto label_521e64;
        case 0x521e68u: goto label_521e68;
        case 0x521e6cu: goto label_521e6c;
        case 0x521e70u: goto label_521e70;
        case 0x521e74u: goto label_521e74;
        case 0x521e78u: goto label_521e78;
        case 0x521e7cu: goto label_521e7c;
        case 0x521e80u: goto label_521e80;
        case 0x521e84u: goto label_521e84;
        case 0x521e88u: goto label_521e88;
        case 0x521e8cu: goto label_521e8c;
        case 0x521e90u: goto label_521e90;
        case 0x521e94u: goto label_521e94;
        case 0x521e98u: goto label_521e98;
        case 0x521e9cu: goto label_521e9c;
        default: break;
    }

    ctx->pc = 0x521e38u;

label_521e38:
    // 0x521e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x521e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_521e3c:
    // 0x521e3c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x521e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_521e40:
    // 0x521e40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x521e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_521e44:
    // 0x521e44: 0x2445bbc0  addiu       $a1, $v0, -0x4440
    ctx->pc = 0x521e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949824));
label_521e48:
    // 0x521e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_521e4c:
    // 0x521e4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x521e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_521e50:
    // 0x521e50: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x521e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_521e54:
    // 0x521e54: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x521e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_521e58:
    // 0x521e58: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x521e58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_521e5c:
    // 0x521e5c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x521e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_521e60:
    // 0x521e60: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x521e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_521e64:
    // 0x521e64: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_521e68:
    if (ctx->pc == 0x521E68u) {
        ctx->pc = 0x521E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E64u;
        // 0x521e68: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521E6Cu;
        goto label_521e6c;
    }
    ctx->pc = 0x521E64u;
    {
        const bool branch_taken_0x521e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x521E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E64u;
        // 0x521e68: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521e64) {
            ctx->pc = 0x521E80u;
            goto label_521e80;
        }
    }
    ctx->pc = 0x521E6Cu;
label_521e6c:
    // 0x521e6c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x521e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_521e70:
    // 0x521e70: 0x60f809  jalr        $v1
label_521e74:
    if (ctx->pc == 0x521E74u) {
        ctx->pc = 0x521E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E70u;
        // 0x521e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521E78u;
        goto label_521e78;
    }
    ctx->pc = 0x521E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x521E78u);
        ctx->pc = 0x521E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E70u;
        // 0x521e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521E70u, 0x521E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x521E78u;
label_521e78:
    // 0x521e78: 0xc147dd0  jal         func_51F740
label_521e7c:
    if (ctx->pc == 0x521E7Cu) {
        ctx->pc = 0x521E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E78u;
        // 0x521e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521E80u;
        goto label_521e80;
    }
    ctx->pc = 0x521E78u;
    SET_GPR_U32(ctx, 31, 0x521E80u);
    ctx->pc = 0x521E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521E78u;
    // 0x521e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F740u, 0x521E78u, 0x521E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521E80u;
label_521e80:
    // 0x521e80: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x521e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_521e84:
    // 0x521e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_521e88:
    // 0x521e88: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x521e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_521e8c:
    // 0x521e8c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x521e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_521e90:
    // 0x521e90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x521e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_521e94:
    // 0x521e94: 0x3e00008  jr          $ra
label_521e98:
    if (ctx->pc == 0x521E98u) {
        ctx->pc = 0x521E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E94u;
        // 0x521e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521E9Cu;
        goto label_521e9c;
    }
    ctx->pc = 0x521E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E94u;
        // 0x521e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521E9Cu;
label_521e9c:
    // 0x521e9c: 0x0  nop
    ctx->pc = 0x521e9cu;
    // NOP
}
