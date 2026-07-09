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

// Function: FUN_0039e118
// Address: 0x39e118 - 0x39e16c
void FUN_0039e118_0x39e118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e118_0x39e118");
#endif

    switch (ctx->pc) {
        case 0x39e118u: goto label_39e118;
        case 0x39e11cu: goto label_39e11c;
        case 0x39e120u: goto label_39e120;
        case 0x39e124u: goto label_39e124;
        case 0x39e128u: goto label_39e128;
        case 0x39e12cu: goto label_39e12c;
        case 0x39e130u: goto label_39e130;
        case 0x39e134u: goto label_39e134;
        case 0x39e138u: goto label_39e138;
        case 0x39e13cu: goto label_39e13c;
        case 0x39e140u: goto label_39e140;
        case 0x39e144u: goto label_39e144;
        case 0x39e148u: goto label_39e148;
        case 0x39e14cu: goto label_39e14c;
        case 0x39e150u: goto label_39e150;
        case 0x39e154u: goto label_39e154;
        case 0x39e158u: goto label_39e158;
        case 0x39e15cu: goto label_39e15c;
        case 0x39e160u: goto label_39e160;
        case 0x39e164u: goto label_39e164;
        case 0x39e168u: goto label_39e168;
        default: break;
    }

    ctx->pc = 0x39e118u;

label_39e118:
    // 0x39e118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e11c:
    // 0x39e11c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e120:
    // 0x39e120: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39e124:
    if (ctx->pc == 0x39E124u) {
        ctx->pc = 0x39E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E120u;
        // 0x39e124: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E128u;
        goto label_39e128;
    }
    ctx->pc = 0x39E120u;
    {
        const bool branch_taken_0x39e120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E120u;
        // 0x39e124: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e120) {
            ctx->pc = 0x39E158u;
            goto label_39e158;
        }
    }
    ctx->pc = 0x39E128u;
label_39e128:
    // 0x39e128: 0xc117230  jal         func_45C8C0
label_39e12c:
    if (ctx->pc == 0x39E12Cu) {
        ctx->pc = 0x39E130u;
        goto label_39e130;
    }
    ctx->pc = 0x39E128u;
    SET_GPR_U32(ctx, 31, 0x39E130u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x39E128u, 0x39E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E130u;
label_39e130:
    // 0x39e130: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e134:
    // 0x39e134: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x39e134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_39e138:
    // 0x39e138: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x39e138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_39e13c:
    // 0x39e13c: 0xa0f809  jalr        $a1
label_39e140:
    if (ctx->pc == 0x39E140u) {
        ctx->pc = 0x39E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E13Cu;
        // 0x39e140: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E144u;
        goto label_39e144;
    }
    ctx->pc = 0x39E13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E144u);
        ctx->pc = 0x39E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E13Cu;
        // 0x39e140: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E13Cu, 0x39E144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E144u;
label_39e144:
    // 0x39e144: 0xc0e9520  jal         func_3A5480
label_39e148:
    if (ctx->pc == 0x39E148u) {
        ctx->pc = 0x39E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E144u;
        // 0x39e148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E14Cu;
        goto label_39e14c;
    }
    ctx->pc = 0x39E144u;
    SET_GPR_U32(ctx, 31, 0x39E14Cu);
    ctx->pc = 0x39E148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E144u;
    // 0x39e148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E144u, 0x39E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E14Cu;
label_39e14c:
    // 0x39e14c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e14cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e150:
    // 0x39e150: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e154:
    if (ctx->pc == 0x39E154u) {
        ctx->pc = 0x39E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E150u;
        // 0x39e154: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E158u;
        goto label_39e158;
    }
    ctx->pc = 0x39E150u;
    {
        const bool branch_taken_0x39e150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E150u;
        // 0x39e154: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e150) {
            ctx->pc = 0x39E160u;
            goto label_39e160;
        }
    }
    ctx->pc = 0x39E158u;
label_39e158:
    // 0x39e158: 0xc0e94f0  jal         func_3A53C0
label_39e15c:
    if (ctx->pc == 0x39E15Cu) {
        ctx->pc = 0x39E160u;
        goto label_39e160;
    }
    ctx->pc = 0x39E158u;
    SET_GPR_U32(ctx, 31, 0x39E160u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E158u, 0x39E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E160u;
label_39e160:
    // 0x39e160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39e160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39e164:
    // 0x39e164: 0x3e00008  jr          $ra
label_39e168:
    if (ctx->pc == 0x39E168u) {
        ctx->pc = 0x39E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E164u;
        // 0x39e168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E16Cu;
        goto label_fallthrough_0x39e164;
    }
    ctx->pc = 0x39E164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E164u;
        // 0x39e168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e164:
    ctx->pc = 0x39E16Cu;
}
