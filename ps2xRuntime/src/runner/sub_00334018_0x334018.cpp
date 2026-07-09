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

// Function: sub_00334018
// Address: 0x334018 - 0x334068
void sub_00334018_0x334018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334018_0x334018");
#endif

    switch (ctx->pc) {
        case 0x334018u: goto label_334018;
        case 0x33401cu: goto label_33401c;
        case 0x334020u: goto label_334020;
        case 0x334024u: goto label_334024;
        case 0x334028u: goto label_334028;
        case 0x33402cu: goto label_33402c;
        case 0x334030u: goto label_334030;
        case 0x334034u: goto label_334034;
        case 0x334038u: goto label_334038;
        case 0x33403cu: goto label_33403c;
        case 0x334040u: goto label_334040;
        case 0x334044u: goto label_334044;
        case 0x334048u: goto label_334048;
        case 0x33404cu: goto label_33404c;
        case 0x334050u: goto label_334050;
        case 0x334054u: goto label_334054;
        case 0x334058u: goto label_334058;
        case 0x33405cu: goto label_33405c;
        case 0x334060u: goto label_334060;
        case 0x334064u: goto label_334064;
        default: break;
    }

    ctx->pc = 0x334018u;

label_334018:
    // 0x334018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x334018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_33401c:
    // 0x33401c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_334020:
    // 0x334020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x334020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_334024:
    // 0x334024: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x334024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_334028:
    // 0x334028: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x334028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33402c:
    // 0x33402c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33402cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_334030:
    // 0x334030: 0x84440100  lh          $a0, 0x100($v0)
    ctx->pc = 0x334030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 256)));
label_334034:
    // 0x334034: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x334034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_334038:
    // 0x334038: 0x60f809  jalr        $v1
label_33403c:
    if (ctx->pc == 0x33403Cu) {
        ctx->pc = 0x33403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334038u;
        // 0x33403c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334040u;
        goto label_334040;
    }
    ctx->pc = 0x334038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x334040u);
        ctx->pc = 0x33403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334038u;
        // 0x33403c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334038u, 0x334040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334040u;
label_334040:
    // 0x334040: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x334040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
label_334044:
    // 0x334044: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x334044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
label_334048:
    // 0x334048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x334048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33404c:
    // 0x33404c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33404cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_334050:
    // 0x334050: 0x3e00008  jr          $ra
label_334054:
    if (ctx->pc == 0x334054u) {
        ctx->pc = 0x334054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334050u;
        // 0x334054: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334058u;
        goto label_334058;
    }
    ctx->pc = 0x334050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334050u;
        // 0x334054: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334058u;
label_334058:
    // 0x334058: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x334058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_33405c:
    // 0x33405c: 0x0  nop
    ctx->pc = 0x33405cu;
    // NOP
label_334060:
    // 0x334060: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x334060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_334064:
    // 0x334064: 0x0  nop
    ctx->pc = 0x334064u;
    // NOP
}
