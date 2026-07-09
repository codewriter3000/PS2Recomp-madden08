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

// Function: sub_00785020
// Address: 0x785020 - 0x785068
void sub_00785020_0x785020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785020_0x785020");
#endif

    switch (ctx->pc) {
        case 0x785020u: goto label_785020;
        case 0x785024u: goto label_785024;
        case 0x785028u: goto label_785028;
        case 0x78502cu: goto label_78502c;
        case 0x785030u: goto label_785030;
        case 0x785034u: goto label_785034;
        case 0x785038u: goto label_785038;
        case 0x78503cu: goto label_78503c;
        case 0x785040u: goto label_785040;
        case 0x785044u: goto label_785044;
        case 0x785048u: goto label_785048;
        case 0x78504cu: goto label_78504c;
        case 0x785050u: goto label_785050;
        case 0x785054u: goto label_785054;
        case 0x785058u: goto label_785058;
        case 0x78505cu: goto label_78505c;
        case 0x785060u: goto label_785060;
        case 0x785064u: goto label_785064;
        default: break;
    }

    ctx->pc = 0x785020u;

label_785020:
    // 0x785020: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x785020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_785024:
    // 0x785024: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x785024u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_785028:
    // 0x785028: 0x8c43a50c  lw          $v1, -0x5AF4($v0)
    ctx->pc = 0x785028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_78502c:
    // 0x78502c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78502cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_785030:
    // 0x785030: 0x60f809  jalr        $v1
label_785034:
    if (ctx->pc == 0x785034u) {
        ctx->pc = 0x785038u;
        goto label_785038;
    }
    ctx->pc = 0x785030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x785038u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785030u, 0x785038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x785038u;
label_785038:
    // 0x785038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x785038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78503c:
    // 0x78503c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78503cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_785040:
    // 0x785040: 0xc1e1408  jal         func_785020
label_785044:
    if (ctx->pc == 0x785044u) {
        ctx->pc = 0x785048u;
        goto label_785048;
    }
    ctx->pc = 0x785040u;
    SET_GPR_U32(ctx, 31, 0x785048u);
    ctx->pc = 0x785020u;
    goto label_785020;
    ctx->pc = 0x785048u;
label_785048:
    // 0x785048: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x785048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_78504c:
    // 0x78504c: 0x8c62a50c  lw          $v0, -0x5AF4($v1)
    ctx->pc = 0x78504cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_785050:
    // 0x785050: 0x3e00008  jr          $ra
label_785054:
    if (ctx->pc == 0x785054u) {
        ctx->pc = 0x785054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785050u;
        // 0x785054: 0xac64a50c  sw          $a0, -0x5AF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944012), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785058u;
        goto label_785058;
    }
    ctx->pc = 0x785050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785050u;
        // 0x785054: 0xac64a50c  sw          $a0, -0x5AF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944012), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785058u;
label_785058:
    // 0x785058: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x785058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_78505c:
    // 0x78505c: 0x8c62ab04  lw          $v0, -0x54FC($v1)
    ctx->pc = 0x78505cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945540)));
label_785060:
    // 0x785060: 0x3e00008  jr          $ra
label_785064:
    if (ctx->pc == 0x785064u) {
        ctx->pc = 0x785064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785060u;
        // 0x785064: 0xac64ab04  sw          $a0, -0x54FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945540), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785068u;
        goto label_fallthrough_0x785060;
    }
    ctx->pc = 0x785060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785060u;
        // 0x785064: 0xac64ab04  sw          $a0, -0x54FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945540), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x785060:
    ctx->pc = 0x785068u;
}
