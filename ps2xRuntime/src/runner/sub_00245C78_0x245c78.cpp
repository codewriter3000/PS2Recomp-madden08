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

// Function: sub_00245C78
// Address: 0x245c78 - 0x245cf8
void sub_00245C78_0x245c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245C78_0x245c78");
#endif

    switch (ctx->pc) {
        case 0x245cb4u: goto label_245cb4;
        case 0x245cc8u: goto label_245cc8;
        default: break;
    }

    ctx->pc = 0x245c78u;

    // 0x245c78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x245c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x245c7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x245c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x245c80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x245c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x245c84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x245c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c88: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x245c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x245c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x245c90: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x245c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x245c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245c98: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x245c98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x245c9c: 0x8f82e2ac  lw          $v0, -0x1D54($gp)
    ctx->pc = 0x245c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959788)));
    // 0x245ca0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x245ca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x245ca4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x245CA4u;
    {
        const bool branch_taken_0x245ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CA4u;
        // 0x245ca8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ca4) {
            ctx->pc = 0x245CD0u;
            goto label_245cd0;
        }
    }
    ctx->pc = 0x245CACu;
    // 0x245cac: 0xc09173e  jal         func_245CF8
    ctx->pc = 0x245CACu;
    SET_GPR_U32(ctx, 31, 0x245CB4u);
    ctx->pc = 0x245CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CACu;
    // 0x245cb0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245CF8u, 0x245CACu, 0x245CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CB4u;
label_245cb4:
    // 0x245cb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245cb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x245cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245cbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245cc0: 0xc091104  jal         func_244410
    ctx->pc = 0x245CC0u;
    SET_GPR_U32(ctx, 31, 0x245CC8u);
    ctx->pc = 0x245CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CC0u;
    // 0x245cc4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244410u, 0x245CC0u, 0x245CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CC8u;
label_245cc8:
    // 0x245cc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x245CC8u;
    {
        const bool branch_taken_0x245cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CC8u;
        // 0x245ccc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245cc8) {
            ctx->pc = 0x245CE0u;
            goto label_245ce0;
        }
    }
    ctx->pc = 0x245CD0u;
label_245cd0:
    // 0x245cd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x245cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x245cd4: 0x9043b8e8  lbu         $v1, -0x4718($v0)
    ctx->pc = 0x245cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B8E8u));
    // 0x245cd8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x245cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x245cdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x245cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_245ce0:
    // 0x245ce0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x245ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245ce4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x245ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245cec: 0x3e00008  jr          $ra
    ctx->pc = 0x245CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CECu;
        // 0x245cf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245CF4u;
    // 0x245cf4: 0x0  nop
    ctx->pc = 0x245cf4u;
    // NOP
}
