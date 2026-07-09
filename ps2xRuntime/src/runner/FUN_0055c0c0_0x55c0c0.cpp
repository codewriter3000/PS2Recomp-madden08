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

// Function: FUN_0055c0c0
// Address: 0x55c0c0 - 0x55c118
void FUN_0055c0c0_0x55c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c0c0_0x55c0c0");
#endif

    switch (ctx->pc) {
        case 0x55c0c0u: goto label_55c0c0;
        case 0x55c0c4u: goto label_55c0c4;
        case 0x55c0c8u: goto label_55c0c8;
        case 0x55c0ccu: goto label_55c0cc;
        case 0x55c0d0u: goto label_55c0d0;
        case 0x55c0d4u: goto label_55c0d4;
        case 0x55c0d8u: goto label_55c0d8;
        case 0x55c0dcu: goto label_55c0dc;
        case 0x55c0e0u: goto label_55c0e0;
        case 0x55c0e4u: goto label_55c0e4;
        case 0x55c0e8u: goto label_55c0e8;
        case 0x55c0ecu: goto label_55c0ec;
        case 0x55c0f0u: goto label_55c0f0;
        case 0x55c0f4u: goto label_55c0f4;
        case 0x55c0f8u: goto label_55c0f8;
        case 0x55c0fcu: goto label_55c0fc;
        case 0x55c100u: goto label_55c100;
        case 0x55c104u: goto label_55c104;
        case 0x55c108u: goto label_55c108;
        case 0x55c10cu: goto label_55c10c;
        case 0x55c110u: goto label_55c110;
        case 0x55c114u: goto label_55c114;
        default: break;
    }

    ctx->pc = 0x55c0c0u;

label_55c0c0:
    // 0x55c0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_55c0c4:
    // 0x55c0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_55c0c8:
    // 0x55c0c8: 0xc158dca  jal         func_563728
label_55c0cc:
    if (ctx->pc == 0x55C0CCu) {
        ctx->pc = 0x55C0D0u;
        goto label_55c0d0;
    }
    ctx->pc = 0x55C0C8u;
    SET_GPR_U32(ctx, 31, 0x55C0D0u);
    ctx->pc = 0x563728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563728u, 0x55C0C8u, 0x55C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C0D0u;
label_55c0d0:
    // 0x55c0d0: 0x8f838fe8  lw          $v1, -0x7018($gp)
    ctx->pc = 0x55c0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
label_55c0d4:
    // 0x55c0d4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_55c0d8:
    if (ctx->pc == 0x55C0D8u) {
        ctx->pc = 0x55C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C0D4u;
        // 0x55c0d8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C0DCu;
        goto label_55c0dc;
    }
    ctx->pc = 0x55C0D4u;
    {
        const bool branch_taken_0x55c0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C0D4u;
        // 0x55c0d8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c0d4) {
            ctx->pc = 0x55C10Cu;
            goto label_55c10c;
        }
    }
    ctx->pc = 0x55C0DCu;
label_55c0dc:
    // 0x55c0dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x55c0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_55c0e0:
    // 0x55c0e0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x55c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_55c0e4:
    // 0x55c0e4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x55c0e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_55c0e8:
    // 0x55c0e8: 0x24427000  addiu       $v0, $v0, 0x7000
    ctx->pc = 0x55c0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28672));
label_55c0ec:
    // 0x55c0ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x55c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_55c0f0:
    // 0x55c0f0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x55c0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_55c0f4:
    // 0x55c0f4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_55c0f8:
    if (ctx->pc == 0x55C0F8u) {
        ctx->pc = 0x55C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C0F4u;
        // 0x55c0f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C0FCu;
        goto label_55c0fc;
    }
    ctx->pc = 0x55C0F4u;
    {
        const bool branch_taken_0x55c0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C0F4u;
        // 0x55c0f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c0f4) {
            ctx->pc = 0x55C110u;
            goto label_55c110;
        }
    }
    ctx->pc = 0x55C0FCu;
label_55c0fc:
    // 0x55c0fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x55c0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_55c100:
    // 0x55c100: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x55c100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_55c104:
    // 0x55c104: 0x60f809  jalr        $v1
label_55c108:
    if (ctx->pc == 0x55C108u) {
        ctx->pc = 0x55C10Cu;
        goto label_55c10c;
    }
    ctx->pc = 0x55C104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x55C10Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C104u, 0x55C10Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55C10Cu;
label_55c10c:
    // 0x55c10c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c110:
    // 0x55c110: 0x3e00008  jr          $ra
label_55c114:
    if (ctx->pc == 0x55C114u) {
        ctx->pc = 0x55C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C110u;
        // 0x55c114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C118u;
        goto label_fallthrough_0x55c110;
    }
    ctx->pc = 0x55C110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C110u;
        // 0x55c114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x55c110:
    ctx->pc = 0x55C118u;
}
