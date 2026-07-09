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

// Function: FUN_004eaf20
// Address: 0x4eaf20 - 0x4eafe8
void FUN_004eaf20_0x4eaf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eaf20_0x4eaf20");
#endif

    switch (ctx->pc) {
        case 0x4eaf44u: goto label_4eaf44;
        case 0x4eaf50u: goto label_4eaf50;
        case 0x4eaf68u: goto label_4eaf68;
        case 0x4eaf88u: goto label_4eaf88;
        case 0x4eaf90u: goto label_4eaf90;
        case 0x4eafacu: goto label_4eafac;
        case 0x4eafc4u: goto label_4eafc4;
        case 0x4eafd0u: goto label_4eafd0;
        default: break;
    }

    ctx->pc = 0x4eaf20u;

    // 0x4eaf20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4eaf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4eaf24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4eaf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4eaf28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4eaf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4eaf2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4eaf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4eaf30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4eaf30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaf34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eaf34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eaf38: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4eaf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4eaf3c: 0xc13aae4  jal         func_4EAB90
    ctx->pc = 0x4EAF3Cu;
    SET_GPR_U32(ctx, 31, 0x4EAF44u);
    ctx->pc = 0x4EAF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF3Cu;
    // 0x4eaf40: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAB90u, 0x4EAF3Cu, 0x4EAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF44u;
label_4eaf44:
    // 0x4eaf44: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4eaf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4eaf48: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EAF48u;
    SET_GPR_U32(ctx, 31, 0x4EAF50u);
    ctx->pc = 0x4EAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF48u;
    // 0x4eaf4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EAF48u, 0x4EAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF50u;
label_4eaf50:
    // 0x4eaf50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4eaf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4eaf54: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x4eaf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4eaf58: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4EAF58u;
    {
        const bool branch_taken_0x4eaf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAF58u;
        // 0x4eaf5c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaf58) {
            ctx->pc = 0x4EAFD4u;
            goto label_4eafd4;
        }
    }
    ctx->pc = 0x4EAF60u;
    // 0x4eaf60: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EAF60u;
    SET_GPR_U32(ctx, 31, 0x4EAF68u);
    ctx->pc = 0x4EAF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF60u;
    // 0x4eaf64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EAF60u, 0x4EAF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF68u;
label_4eaf68:
    // 0x4eaf68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eaf68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eaf6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eaf6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eaf70: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4eaf70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaf74: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4eaf74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4eaf78: 0x2407011e  addiu       $a3, $zero, 0x11E
    ctx->pc = 0x4eaf78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
    // 0x4eaf7c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4eaf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eaf80: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EAF80u;
    SET_GPR_U32(ctx, 31, 0x4EAF88u);
    ctx->pc = 0x4EAF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF80u;
    // 0x4eaf84: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EAF80u, 0x4EAF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF88u;
label_4eaf88:
    // 0x4eaf88: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4EAF88u;
    SET_GPR_U32(ctx, 31, 0x4EAF90u);
    ctx->pc = 0x4EAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF88u;
    // 0x4eaf8c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4EAF88u, 0x4EAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF90u;
label_4eaf90:
    // 0x4eaf90: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4eaf90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4eaf94: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4EAF94u;
    {
        const bool branch_taken_0x4eaf94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAF94u;
        // 0x4eaf98: 0x2406011e  addiu       $a2, $zero, 0x11E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaf94) {
            ctx->pc = 0x4EAFD0u;
            goto label_4eafd0;
        }
    }
    ctx->pc = 0x4EAF9Cu;
    // 0x4eaf9c: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4eaf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4eafa0: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4eafa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eafa4: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4EAFA4u;
    SET_GPR_U32(ctx, 31, 0x4EAFACu);
    ctx->pc = 0x4EAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAFA4u;
    // 0x4eafa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4EAFA4u, 0x4EAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAFACu;
label_4eafac:
    // 0x4eafac: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4eafacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4eafb0: 0x8e10032c  lw          $s0, 0x32C($s0)
    ctx->pc = 0x4eafb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4eafb4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4eafb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4eafb8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4eafb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4eafbc: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4EAFBCu;
    SET_GPR_U32(ctx, 31, 0x4EAFC4u);
    ctx->pc = 0x4EAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAFBCu;
    // 0x4eafc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4EAFBCu, 0x4EAFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAFC4u;
label_4eafc4:
    // 0x4eafc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eafc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eafc8: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4EAFC8u;
    SET_GPR_U32(ctx, 31, 0x4EAFD0u);
    ctx->pc = 0x4EAFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAFC8u;
    // 0x4eafcc: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4EAFC8u, 0x4EAFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAFD0u;
label_4eafd0:
    // 0x4eafd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4eafd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4eafd4:
    // 0x4eafd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4eafd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eafd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4eafd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eafdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eafdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eafe0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAFE0u;
        // 0x4eafe4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAFE8u;
}
