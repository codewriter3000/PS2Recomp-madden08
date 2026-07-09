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

// Function: sub_00346FE8
// Address: 0x346fe8 - 0x347050
void sub_00346FE8_0x346fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346FE8_0x346fe8");
#endif

    switch (ctx->pc) {
        case 0x34700cu: goto label_34700c;
        case 0x347030u: goto label_347030;
        default: break;
    }

    ctx->pc = 0x346fe8u;

    // 0x346fe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x346fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x346fec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x346fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x346ff0: 0x3c110098  lui         $s1, 0x98
    ctx->pc = 0x346ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
    // 0x346ff4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x346ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x346ff8: 0x2631b310  addiu       $s1, $s1, -0x4CF0
    ctx->pc = 0x346ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947600));
    // 0x346ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x347000: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347004: 0xc0d159e  jal         func_345678
    ctx->pc = 0x347004u;
    SET_GPR_U32(ctx, 31, 0x34700Cu);
    ctx->pc = 0x347008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347004u;
    // 0x347008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x347004u, 0x34700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34700Cu;
label_34700c:
    // 0x34700c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x34700cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x347010: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x347010u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x347014: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x347014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x347018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34701c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x34701cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x347020: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x347020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x347024: 0x8c7100c4  lw          $s1, 0xC4($v1)
    ctx->pc = 0x347024u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x347028: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x347028u;
    SET_GPR_U32(ctx, 31, 0x347030u);
    ctx->pc = 0x34702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347028u;
    // 0x34702c: 0xac6000c4  sw          $zero, 0xC4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x347028u, 0x347030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347030u;
label_347030:
    // 0x347030: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x347030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347034: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x347034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x347038: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x347038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34703c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34703cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x347040: 0x3e00008  jr          $ra
    ctx->pc = 0x347040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347040u;
        // 0x347044: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347048u;
    // 0x347048: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x347048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x34704c: 0x0  nop
    ctx->pc = 0x34704cu;
    // NOP
}
