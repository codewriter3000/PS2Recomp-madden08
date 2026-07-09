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

// Function: FUN_0044de70
// Address: 0x44de70 - 0x44deb8
void FUN_0044de70_0x44de70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044de70_0x44de70");
#endif

    switch (ctx->pc) {
        case 0x44de70u: goto label_44de70;
        case 0x44de74u: goto label_44de74;
        case 0x44de78u: goto label_44de78;
        case 0x44de7cu: goto label_44de7c;
        case 0x44de80u: goto label_44de80;
        case 0x44de84u: goto label_44de84;
        case 0x44de88u: goto label_44de88;
        case 0x44de8cu: goto label_44de8c;
        case 0x44de90u: goto label_44de90;
        case 0x44de94u: goto label_44de94;
        case 0x44de98u: goto label_44de98;
        case 0x44de9cu: goto label_44de9c;
        case 0x44dea0u: goto label_44dea0;
        case 0x44dea4u: goto label_44dea4;
        case 0x44dea8u: goto label_44dea8;
        case 0x44deacu: goto label_44deac;
        case 0x44deb0u: goto label_44deb0;
        case 0x44deb4u: goto label_44deb4;
        default: break;
    }

    ctx->pc = 0x44de70u;

label_44de70:
    // 0x44de70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44de70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44de74:
    // 0x44de74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x44de74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44de78:
    // 0x44de78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44de78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44de7c:
    // 0x44de7c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x44de7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_44de80:
    // 0x44de80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x44de80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_44de84:
    // 0x44de84: 0x1c400009  bgtz        $v0, . + 4 + (0x9 << 2)
label_44de88:
    if (ctx->pc == 0x44DE88u) {
        ctx->pc = 0x44DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE84u;
        // 0x44de88: 0xacc20010  sw          $v0, 0x10($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE8Cu;
        goto label_44de8c;
    }
    ctx->pc = 0x44DE84u;
    {
        const bool branch_taken_0x44de84 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x44DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE84u;
        // 0x44de88: 0xacc20010  sw          $v0, 0x10($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44de84) {
            ctx->pc = 0x44DEACu;
            goto label_44deac;
        }
    }
    ctx->pc = 0x44DE8Cu;
label_44de8c:
    // 0x44de8c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_44de90:
    if (ctx->pc == 0x44DE90u) {
        ctx->pc = 0x44DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE8Cu;
        // 0x44de90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE94u;
        goto label_44de94;
    }
    ctx->pc = 0x44DE8Cu;
    {
        const bool branch_taken_0x44de8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE8Cu;
        // 0x44de90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44de8c) {
            ctx->pc = 0x44DEA8u;
            goto label_44dea8;
        }
    }
    ctx->pc = 0x44DE94u;
label_44de94:
    // 0x44de94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44de94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44de98:
    // 0x44de98: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44de98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44de9c:
    // 0x44de9c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44de9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44dea0:
    // 0x44dea0: 0x60f809  jalr        $v1
label_44dea4:
    if (ctx->pc == 0x44DEA4u) {
        ctx->pc = 0x44DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEA0u;
        // 0x44dea4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DEA8u;
        goto label_44dea8;
    }
    ctx->pc = 0x44DEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44DEA8u);
        ctx->pc = 0x44DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEA0u;
        // 0x44dea4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DEA0u, 0x44DEA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DEA8u;
label_44dea8:
    // 0x44dea8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44dea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44deac:
    // 0x44deac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44deacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44deb0:
    // 0x44deb0: 0x3e00008  jr          $ra
label_44deb4:
    if (ctx->pc == 0x44DEB4u) {
        ctx->pc = 0x44DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEB0u;
        // 0x44deb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DEB8u;
        goto label_fallthrough_0x44deb0;
    }
    ctx->pc = 0x44DEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEB0u;
        // 0x44deb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44deb0:
    ctx->pc = 0x44DEB8u;
}
