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

// Function: FUN_0039d000
// Address: 0x39d000 - 0x39d060
void FUN_0039d000_0x39d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d000_0x39d000");
#endif

    switch (ctx->pc) {
        case 0x39d000u: goto label_39d000;
        case 0x39d004u: goto label_39d004;
        case 0x39d008u: goto label_39d008;
        case 0x39d00cu: goto label_39d00c;
        case 0x39d010u: goto label_39d010;
        case 0x39d014u: goto label_39d014;
        case 0x39d018u: goto label_39d018;
        case 0x39d01cu: goto label_39d01c;
        case 0x39d020u: goto label_39d020;
        case 0x39d024u: goto label_39d024;
        case 0x39d028u: goto label_39d028;
        case 0x39d02cu: goto label_39d02c;
        case 0x39d030u: goto label_39d030;
        case 0x39d034u: goto label_39d034;
        case 0x39d038u: goto label_39d038;
        case 0x39d03cu: goto label_39d03c;
        case 0x39d040u: goto label_39d040;
        case 0x39d044u: goto label_39d044;
        case 0x39d048u: goto label_39d048;
        case 0x39d04cu: goto label_39d04c;
        case 0x39d050u: goto label_39d050;
        case 0x39d054u: goto label_39d054;
        case 0x39d058u: goto label_39d058;
        case 0x39d05cu: goto label_39d05c;
        default: break;
    }

    ctx->pc = 0x39d000u;

label_39d000:
    // 0x39d000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d004:
    // 0x39d004: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d008:
    // 0x39d008: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d00c:
    if (ctx->pc == 0x39D00Cu) {
        ctx->pc = 0x39D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D008u;
        // 0x39d00c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D010u;
        goto label_39d010;
    }
    ctx->pc = 0x39D008u;
    {
        const bool branch_taken_0x39d008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D008u;
        // 0x39d00c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d008) {
            ctx->pc = 0x39D04Cu;
            goto label_39d04c;
        }
    }
    ctx->pc = 0x39D010u;
label_39d010:
    // 0x39d010: 0xc0e94b8  jal         func_3A52E0
label_39d014:
    if (ctx->pc == 0x39D014u) {
        ctx->pc = 0x39D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D010u;
        // 0x39d014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D018u;
        goto label_39d018;
    }
    ctx->pc = 0x39D010u;
    SET_GPR_U32(ctx, 31, 0x39D018u);
    ctx->pc = 0x39D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D010u;
    // 0x39d014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D010u, 0x39D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D018u;
label_39d018:
    // 0x39d018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d01c:
    // 0x39d01c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d020:
    // 0x39d020: 0xc0e1ca4  jal         func_387290
label_39d024:
    if (ctx->pc == 0x39D024u) {
        ctx->pc = 0x39D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D020u;
        // 0x39d024: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D028u;
        goto label_39d028;
    }
    ctx->pc = 0x39D020u;
    SET_GPR_U32(ctx, 31, 0x39D028u);
    ctx->pc = 0x39D024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D020u;
    // 0x39d024: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D020u, 0x39D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D028u;
label_39d028:
    // 0x39d028: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d02c:
    // 0x39d02c: 0x84640228  lh          $a0, 0x228($v1)
    ctx->pc = 0x39d02cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 552)));
label_39d030:
    // 0x39d030: 0x8c65022c  lw          $a1, 0x22C($v1)
    ctx->pc = 0x39d030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 556)));
label_39d034:
    // 0x39d034: 0xa0f809  jalr        $a1
label_39d038:
    if (ctx->pc == 0x39D038u) {
        ctx->pc = 0x39D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D034u;
        // 0x39d038: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D03Cu;
        goto label_39d03c;
    }
    ctx->pc = 0x39D034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D03Cu);
        ctx->pc = 0x39D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D034u;
        // 0x39d038: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D034u, 0x39D03Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D03Cu;
label_39d03c:
    // 0x39d03c: 0xc0e9516  jal         func_3A5458
label_39d040:
    if (ctx->pc == 0x39D040u) {
        ctx->pc = 0x39D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D03Cu;
        // 0x39d040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D044u;
        goto label_39d044;
    }
    ctx->pc = 0x39D03Cu;
    SET_GPR_U32(ctx, 31, 0x39D044u);
    ctx->pc = 0x39D040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D03Cu;
    // 0x39d040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D03Cu, 0x39D044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D044u;
label_39d044:
    // 0x39d044: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d048:
    if (ctx->pc == 0x39D048u) {
        ctx->pc = 0x39D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D044u;
        // 0x39d048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D04Cu;
        goto label_39d04c;
    }
    ctx->pc = 0x39D044u;
    {
        const bool branch_taken_0x39d044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D044u;
        // 0x39d048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d044) {
            ctx->pc = 0x39D058u;
            goto label_39d058;
        }
    }
    ctx->pc = 0x39D04Cu;
label_39d04c:
    // 0x39d04c: 0xc0e94f0  jal         func_3A53C0
label_39d050:
    if (ctx->pc == 0x39D050u) {
        ctx->pc = 0x39D054u;
        goto label_39d054;
    }
    ctx->pc = 0x39D04Cu;
    SET_GPR_U32(ctx, 31, 0x39D054u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D04Cu, 0x39D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D054u;
label_39d054:
    // 0x39d054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d058:
    // 0x39d058: 0x3e00008  jr          $ra
label_39d05c:
    if (ctx->pc == 0x39D05Cu) {
        ctx->pc = 0x39D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D058u;
        // 0x39d05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D060u;
        goto label_fallthrough_0x39d058;
    }
    ctx->pc = 0x39D058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D058u;
        // 0x39d05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d058:
    ctx->pc = 0x39D060u;
}
