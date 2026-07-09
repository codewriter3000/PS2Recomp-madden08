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

// Function: FUN_0039d8e0
// Address: 0x39d8e0 - 0x39d930
void FUN_0039d8e0_0x39d8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d8e0_0x39d8e0");
#endif

    switch (ctx->pc) {
        case 0x39d8e0u: goto label_39d8e0;
        case 0x39d8e4u: goto label_39d8e4;
        case 0x39d8e8u: goto label_39d8e8;
        case 0x39d8ecu: goto label_39d8ec;
        case 0x39d8f0u: goto label_39d8f0;
        case 0x39d8f4u: goto label_39d8f4;
        case 0x39d8f8u: goto label_39d8f8;
        case 0x39d8fcu: goto label_39d8fc;
        case 0x39d900u: goto label_39d900;
        case 0x39d904u: goto label_39d904;
        case 0x39d908u: goto label_39d908;
        case 0x39d90cu: goto label_39d90c;
        case 0x39d910u: goto label_39d910;
        case 0x39d914u: goto label_39d914;
        case 0x39d918u: goto label_39d918;
        case 0x39d91cu: goto label_39d91c;
        case 0x39d920u: goto label_39d920;
        case 0x39d924u: goto label_39d924;
        case 0x39d928u: goto label_39d928;
        case 0x39d92cu: goto label_39d92c;
        default: break;
    }

    ctx->pc = 0x39d8e0u;

label_39d8e0:
    // 0x39d8e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39d8e4:
    // 0x39d8e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d8e8:
    // 0x39d8e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39d8ec:
    if (ctx->pc == 0x39D8ECu) {
        ctx->pc = 0x39D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8E8u;
        // 0x39d8ec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D8F0u;
        goto label_39d8f0;
    }
    ctx->pc = 0x39D8E8u;
    {
        const bool branch_taken_0x39d8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D8E8u;
        // 0x39d8ec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d8e8) {
            ctx->pc = 0x39D91Cu;
            goto label_39d91c;
        }
    }
    ctx->pc = 0x39D8F0u;
label_39d8f0:
    // 0x39d8f0: 0x8f855a90  lw          $a1, 0x5A90($gp)
    ctx->pc = 0x39d8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
label_39d8f4:
    // 0x39d8f4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x39d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_39d8f8:
    // 0x39d8f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d8f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d8fc:
    // 0x39d8fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x39d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d900:
    // 0x39d900: 0x40f809  jalr        $v0
label_39d904:
    if (ctx->pc == 0x39D904u) {
        ctx->pc = 0x39D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D900u;
        // 0x39d904: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D908u;
        goto label_39d908;
    }
    ctx->pc = 0x39D900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39D908u);
        ctx->pc = 0x39D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D900u;
        // 0x39d904: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D900u, 0x39D908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D908u;
label_39d908:
    // 0x39d908: 0xc0e9520  jal         func_3A5480
label_39d90c:
    if (ctx->pc == 0x39D90Cu) {
        ctx->pc = 0x39D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D908u;
        // 0x39d90c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D910u;
        goto label_39d910;
    }
    ctx->pc = 0x39D908u;
    SET_GPR_U32(ctx, 31, 0x39D910u);
    ctx->pc = 0x39D90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D908u;
    // 0x39d90c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D908u, 0x39D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D910u;
label_39d910:
    // 0x39d910: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39d910u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d914:
    // 0x39d914: 0x10000003  b           . + 4 + (0x3 << 2)
label_39d918:
    if (ctx->pc == 0x39D918u) {
        ctx->pc = 0x39D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D914u;
        // 0x39d918: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D91Cu;
        goto label_39d91c;
    }
    ctx->pc = 0x39D914u;
    {
        const bool branch_taken_0x39d914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D914u;
        // 0x39d918: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d914) {
            ctx->pc = 0x39D924u;
            goto label_39d924;
        }
    }
    ctx->pc = 0x39D91Cu;
label_39d91c:
    // 0x39d91c: 0xc0e94f0  jal         func_3A53C0
label_39d920:
    if (ctx->pc == 0x39D920u) {
        ctx->pc = 0x39D924u;
        goto label_39d924;
    }
    ctx->pc = 0x39D91Cu;
    SET_GPR_U32(ctx, 31, 0x39D924u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D91Cu, 0x39D924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D924u;
label_39d924:
    // 0x39d924: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39d924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39d928:
    // 0x39d928: 0x3e00008  jr          $ra
label_39d92c:
    if (ctx->pc == 0x39D92Cu) {
        ctx->pc = 0x39D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D928u;
        // 0x39d92c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D930u;
        goto label_fallthrough_0x39d928;
    }
    ctx->pc = 0x39D928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D928u;
        // 0x39d92c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d928:
    ctx->pc = 0x39D930u;
}
