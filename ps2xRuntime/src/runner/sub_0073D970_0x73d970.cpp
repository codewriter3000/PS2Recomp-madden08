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

// Function: sub_0073D970
// Address: 0x73d970 - 0x73d9c0
void sub_0073D970_0x73d970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D970_0x73d970");
#endif

    switch (ctx->pc) {
        case 0x73d970u: goto label_73d970;
        case 0x73d974u: goto label_73d974;
        case 0x73d978u: goto label_73d978;
        case 0x73d97cu: goto label_73d97c;
        case 0x73d980u: goto label_73d980;
        case 0x73d984u: goto label_73d984;
        case 0x73d988u: goto label_73d988;
        case 0x73d98cu: goto label_73d98c;
        case 0x73d990u: goto label_73d990;
        case 0x73d994u: goto label_73d994;
        case 0x73d998u: goto label_73d998;
        case 0x73d99cu: goto label_73d99c;
        case 0x73d9a0u: goto label_73d9a0;
        case 0x73d9a4u: goto label_73d9a4;
        case 0x73d9a8u: goto label_73d9a8;
        case 0x73d9acu: goto label_73d9ac;
        case 0x73d9b0u: goto label_73d9b0;
        case 0x73d9b4u: goto label_73d9b4;
        case 0x73d9b8u: goto label_73d9b8;
        case 0x73d9bcu: goto label_73d9bc;
        default: break;
    }

    ctx->pc = 0x73d970u;

label_73d970:
    // 0x73d970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x73d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_73d974:
    // 0x73d974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73d974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_73d978:
    // 0x73d978: 0xc1c5ef2  jal         func_717BC8
label_73d97c:
    if (ctx->pc == 0x73D97Cu) {
        ctx->pc = 0x73D980u;
        goto label_73d980;
    }
    ctx->pc = 0x73D978u;
    SET_GPR_U32(ctx, 31, 0x73D980u);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x73D978u, 0x73D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D980u;
label_73d980:
    // 0x73d980: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73d980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73d984:
    // 0x73d984: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_73d988:
    if (ctx->pc == 0x73D988u) {
        ctx->pc = 0x73D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D984u;
        // 0x73d988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73D98Cu;
        goto label_73d98c;
    }
    ctx->pc = 0x73D984u;
    {
        const bool branch_taken_0x73d984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D984u;
        // 0x73d988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d984) {
            ctx->pc = 0x73D9B4u;
            goto label_73d9b4;
        }
    }
    ctx->pc = 0x73D98Cu;
label_73d98c:
    // 0x73d98c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73d98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73d990:
    // 0x73d990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73d990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73d994:
    // 0x73d994: 0xc1e84ae  jal         func_7A12B8
label_73d998:
    if (ctx->pc == 0x73D998u) {
        ctx->pc = 0x73D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D994u;
        // 0x73d998: 0x2406013f  addiu       $a2, $zero, 0x13F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 319));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73D99Cu;
        goto label_73d99c;
    }
    ctx->pc = 0x73D994u;
    SET_GPR_U32(ctx, 31, 0x73D99Cu);
    ctx->pc = 0x73D998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D994u;
    // 0x73d998: 0x2406013f  addiu       $a2, $zero, 0x13F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 319));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73D994u, 0x73D99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D99Cu;
label_73d99c:
    // 0x73d99c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73d9a0:
    // 0x73d9a0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73d9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73d9a4:
    // 0x73d9a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73d9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73d9a8:
    // 0x73d9a8: 0x60f809  jalr        $v1
label_73d9ac:
    if (ctx->pc == 0x73D9ACu) {
        ctx->pc = 0x73D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D9A8u;
        // 0x73d9ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73D9B0u;
        goto label_73d9b0;
    }
    ctx->pc = 0x73D9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73D9B0u);
        ctx->pc = 0x73D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D9A8u;
        // 0x73d9ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D9A8u, 0x73D9B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73D9B0u;
label_73d9b0:
    // 0x73d9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73d9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73d9b4:
    // 0x73d9b4: 0x3e00008  jr          $ra
label_73d9b8:
    if (ctx->pc == 0x73D9B8u) {
        ctx->pc = 0x73D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D9B4u;
        // 0x73d9b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73D9BCu;
        goto label_73d9bc;
    }
    ctx->pc = 0x73D9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D9B4u;
        // 0x73d9b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D9BCu;
label_73d9bc:
    // 0x73d9bc: 0x0  nop
    ctx->pc = 0x73d9bcu;
    // NOP
}
