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

// Function: FUN_003a0fd8
// Address: 0x3a0fd8 - 0x3a102c
void FUN_003a0fd8_0x3a0fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0fd8_0x3a0fd8");
#endif

    switch (ctx->pc) {
        case 0x3a0fd8u: goto label_3a0fd8;
        case 0x3a0fdcu: goto label_3a0fdc;
        case 0x3a0fe0u: goto label_3a0fe0;
        case 0x3a0fe4u: goto label_3a0fe4;
        case 0x3a0fe8u: goto label_3a0fe8;
        case 0x3a0fecu: goto label_3a0fec;
        case 0x3a0ff0u: goto label_3a0ff0;
        case 0x3a0ff4u: goto label_3a0ff4;
        case 0x3a0ff8u: goto label_3a0ff8;
        case 0x3a0ffcu: goto label_3a0ffc;
        case 0x3a1000u: goto label_3a1000;
        case 0x3a1004u: goto label_3a1004;
        case 0x3a1008u: goto label_3a1008;
        case 0x3a100cu: goto label_3a100c;
        case 0x3a1010u: goto label_3a1010;
        case 0x3a1014u: goto label_3a1014;
        case 0x3a1018u: goto label_3a1018;
        case 0x3a101cu: goto label_3a101c;
        case 0x3a1020u: goto label_3a1020;
        case 0x3a1024u: goto label_3a1024;
        case 0x3a1028u: goto label_3a1028;
        default: break;
    }

    ctx->pc = 0x3a0fd8u;

label_3a0fd8:
    // 0x3a0fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0fdc:
    // 0x3a0fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0fe0:
    // 0x3a0fe0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0fe4:
    if (ctx->pc == 0x3A0FE4u) {
        ctx->pc = 0x3A0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FE0u;
        // 0x3a0fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FE8u;
        goto label_3a0fe8;
    }
    ctx->pc = 0x3A0FE0u;
    {
        const bool branch_taken_0x3a0fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FE0u;
        // 0x3a0fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0fe0) {
            ctx->pc = 0x3A1018u;
            goto label_3a1018;
        }
    }
    ctx->pc = 0x3A0FE8u;
label_3a0fe8:
    // 0x3a0fe8: 0xc115ad6  jal         func_456B58
label_3a0fec:
    if (ctx->pc == 0x3A0FECu) {
        ctx->pc = 0x3A0FF0u;
        goto label_3a0ff0;
    }
    ctx->pc = 0x3A0FE8u;
    SET_GPR_U32(ctx, 31, 0x3A0FF0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0FE8u, 0x3A0FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0FF0u;
label_3a0ff0:
    // 0x3a0ff0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0ff4:
    // 0x3a0ff4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0ff8:
    // 0x3a0ff8: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0ffc:
    // 0x3a0ffc: 0xa0f809  jalr        $a1
label_3a1000:
    if (ctx->pc == 0x3A1000u) {
        ctx->pc = 0x3A1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FFCu;
        // 0x3a1000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1004u;
        goto label_3a1004;
    }
    ctx->pc = 0x3A0FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A1004u);
        ctx->pc = 0x3A1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FFCu;
        // 0x3a1000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FFCu, 0x3A1004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A1004u;
label_3a1004:
    // 0x3a1004: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a1004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a1008:
    // 0x3a1008: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a1008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a100c:
    // 0x3a100c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3a100cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a1010:
    // 0x3a1010: 0xa0f809  jalr        $a1
label_3a1014:
    if (ctx->pc == 0x3A1014u) {
        ctx->pc = 0x3A1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1010u;
        // 0x3a1014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1018u;
        goto label_3a1018;
    }
    ctx->pc = 0x3A1010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A1018u);
        ctx->pc = 0x3A1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1010u;
        // 0x3a1014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1010u, 0x3A1018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A1018u;
label_3a1018:
    // 0x3a1018: 0xc0e94f0  jal         func_3A53C0
label_3a101c:
    if (ctx->pc == 0x3A101Cu) {
        ctx->pc = 0x3A1020u;
        goto label_3a1020;
    }
    ctx->pc = 0x3A1018u;
    SET_GPR_U32(ctx, 31, 0x3A1020u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1018u, 0x3A1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1020u;
label_3a1020:
    // 0x3a1020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1024:
    // 0x3a1024: 0x3e00008  jr          $ra
label_3a1028:
    if (ctx->pc == 0x3A1028u) {
        ctx->pc = 0x3A1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1024u;
        // 0x3a1028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A102Cu;
        goto label_fallthrough_0x3a1024;
    }
    ctx->pc = 0x3A1024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1024u;
        // 0x3a1028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a1024:
    ctx->pc = 0x3A102Cu;
}
