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

// Function: sub_00243620
// Address: 0x243620 - 0x243698
void sub_00243620_0x243620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243620_0x243620");
#endif

    switch (ctx->pc) {
        case 0x243664u: goto label_243664;
        case 0x24367cu: goto label_24367c;
        default: break;
    }

    ctx->pc = 0x243620u;

    // 0x243620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x243624: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x243624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x243628: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x243628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24362c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24362cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x243630: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x243630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x243634: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x243634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243638: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x243638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24363c: 0x24424bf0  addiu       $v0, $v0, 0x4BF0
    ctx->pc = 0x24363cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19440));
    // 0x243640: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x243640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243644: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x243644u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x884BF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884BF4u, _value); } while (0);
    // 0x243648: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24364c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24364cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243650: 0x24a5e9f8  addiu       $a1, $a1, -0x1608
    ctx->pc = 0x243650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961656));
    // 0x243654: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x243654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24365c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24365Cu;
    SET_GPR_U32(ctx, 31, 0x243664u);
    ctx->pc = 0x243660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24365Cu;
    // 0x243660: 0xaf83e1d4  sw          $v1, -0x1E2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959572), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24365Cu, 0x243664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243664u;
label_243664:
    // 0x243664: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x243664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243668: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x243668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24366c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24366cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243670: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x243670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243674: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x243674u;
    SET_GPR_U32(ctx, 31, 0x24367Cu);
    ctx->pc = 0x243678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243674u;
    // 0x243678: 0xaf83e1dc  sw          $v1, -0x1E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959580), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x243674u, 0x24367Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24367Cu;
label_24367c:
    // 0x24367c: 0x8f82e1dc  lw          $v0, -0x1E24($gp)
    ctx->pc = 0x24367cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959580)));
    // 0x243680: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x243680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243684: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x243684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x243688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24368c: 0x3e00008  jr          $ra
    ctx->pc = 0x24368Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24368Cu;
        // 0x243690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24368Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243694u;
    // 0x243694: 0x0  nop
    ctx->pc = 0x243694u;
    // NOP
}
