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

// Function: FUN_0038b1d8
// Address: 0x38b1d8 - 0x38b230
void FUN_0038b1d8_0x38b1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038b1d8_0x38b1d8");
#endif

    switch (ctx->pc) {
        case 0x38b1d8u: goto label_38b1d8;
        case 0x38b1dcu: goto label_38b1dc;
        case 0x38b1e0u: goto label_38b1e0;
        case 0x38b1e4u: goto label_38b1e4;
        case 0x38b1e8u: goto label_38b1e8;
        case 0x38b1ecu: goto label_38b1ec;
        case 0x38b1f0u: goto label_38b1f0;
        case 0x38b1f4u: goto label_38b1f4;
        case 0x38b1f8u: goto label_38b1f8;
        case 0x38b1fcu: goto label_38b1fc;
        case 0x38b200u: goto label_38b200;
        case 0x38b204u: goto label_38b204;
        case 0x38b208u: goto label_38b208;
        case 0x38b20cu: goto label_38b20c;
        case 0x38b210u: goto label_38b210;
        case 0x38b214u: goto label_38b214;
        case 0x38b218u: goto label_38b218;
        case 0x38b21cu: goto label_38b21c;
        case 0x38b220u: goto label_38b220;
        case 0x38b224u: goto label_38b224;
        case 0x38b228u: goto label_38b228;
        case 0x38b22cu: goto label_38b22c;
        default: break;
    }

    ctx->pc = 0x38b1d8u;

label_38b1d8:
    // 0x38b1d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38b1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38b1dc:
    // 0x38b1dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38b1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38b1e0:
    // 0x38b1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b1e4:
    // 0x38b1e4: 0xc0e2c08  jal         func_38B020
label_38b1e8:
    if (ctx->pc == 0x38B1E8u) {
        ctx->pc = 0x38B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B1E4u;
        // 0x38b1e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B1ECu;
        goto label_38b1ec;
    }
    ctx->pc = 0x38B1E4u;
    SET_GPR_U32(ctx, 31, 0x38B1ECu);
    ctx->pc = 0x38B1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B1E4u;
    // 0x38b1e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B1E4u, 0x38B1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B1ECu;
label_38b1ec:
    // 0x38b1ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b1f0:
    // 0x38b1f0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b1f4:
    // 0x38b1f4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b1f8:
    // 0x38b1f8: 0xa0f809  jalr        $a1
label_38b1fc:
    if (ctx->pc == 0x38B1FCu) {
        ctx->pc = 0x38B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B1F8u;
        // 0x38b1fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B200u;
        goto label_38b200;
    }
    ctx->pc = 0x38B1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B200u);
        ctx->pc = 0x38B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B1F8u;
        // 0x38b1fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B1F8u, 0x38B200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B200u;
label_38b200:
    // 0x38b200: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38b200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b204:
    // 0x38b204: 0xc116efa  jal         func_45BBE8
label_38b208:
    if (ctx->pc == 0x38B208u) {
        ctx->pc = 0x38B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B204u;
        // 0x38b208: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B20Cu;
        goto label_38b20c;
    }
    ctx->pc = 0x38B204u;
    SET_GPR_U32(ctx, 31, 0x38B20Cu);
    ctx->pc = 0x38B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B204u;
    // 0x38b208: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B204u, 0x38B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B20Cu;
label_38b20c:
    // 0x38b20c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b210:
    // 0x38b210: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38b210u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38b214:
    // 0x38b214: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38b214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38b218:
    // 0x38b218: 0xa0f809  jalr        $a1
label_38b21c:
    if (ctx->pc == 0x38B21Cu) {
        ctx->pc = 0x38B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B218u;
        // 0x38b21c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B220u;
        goto label_38b220;
    }
    ctx->pc = 0x38B218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B220u);
        ctx->pc = 0x38B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B218u;
        // 0x38b21c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B218u, 0x38B220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B220u;
label_38b220:
    // 0x38b220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38b220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b224:
    // 0x38b224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b228:
    // 0x38b228: 0x3e00008  jr          $ra
label_38b22c:
    if (ctx->pc == 0x38B22Cu) {
        ctx->pc = 0x38B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B228u;
        // 0x38b22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B230u;
        goto label_fallthrough_0x38b228;
    }
    ctx->pc = 0x38B228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B228u;
        // 0x38b22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b228:
    ctx->pc = 0x38B230u;
}
