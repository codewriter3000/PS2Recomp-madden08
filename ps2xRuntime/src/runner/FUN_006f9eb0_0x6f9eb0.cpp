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

// Function: FUN_006f9eb0
// Address: 0x6f9eb0 - 0x6f9efc
void FUN_006f9eb0_0x6f9eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9eb0_0x6f9eb0");
#endif

    switch (ctx->pc) {
        case 0x6f9eb0u: goto label_6f9eb0;
        case 0x6f9eb4u: goto label_6f9eb4;
        case 0x6f9eb8u: goto label_6f9eb8;
        case 0x6f9ebcu: goto label_6f9ebc;
        case 0x6f9ec0u: goto label_6f9ec0;
        case 0x6f9ec4u: goto label_6f9ec4;
        case 0x6f9ec8u: goto label_6f9ec8;
        case 0x6f9eccu: goto label_6f9ecc;
        case 0x6f9ed0u: goto label_6f9ed0;
        case 0x6f9ed4u: goto label_6f9ed4;
        case 0x6f9ed8u: goto label_6f9ed8;
        case 0x6f9edcu: goto label_6f9edc;
        case 0x6f9ee0u: goto label_6f9ee0;
        case 0x6f9ee4u: goto label_6f9ee4;
        case 0x6f9ee8u: goto label_6f9ee8;
        case 0x6f9eecu: goto label_6f9eec;
        case 0x6f9ef0u: goto label_6f9ef0;
        case 0x6f9ef4u: goto label_6f9ef4;
        case 0x6f9ef8u: goto label_6f9ef8;
        default: break;
    }

    ctx->pc = 0x6f9eb0u;

label_6f9eb0:
    // 0x6f9eb0: 0x8f86c7fc  lw          $a2, -0x3804($gp)
    ctx->pc = 0x6f9eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9eb4:
    // 0x6f9eb4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9eb8:
    // 0x6f9eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9ebc:
    // 0x6f9ebc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f9ebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f9ec0:
    // 0x6f9ec0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6f9ec0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6f9ec4:
    // 0x6f9ec4: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6f9ec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9ec8:
    // 0x6f9ec8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9ecc:
    if (ctx->pc == 0x6F9ECCu) {
        ctx->pc = 0x6F9ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EC8u;
        // 0x6f9ecc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9ED0u;
        goto label_6f9ed0;
    }
    ctx->pc = 0x6F9EC8u;
    {
        const bool branch_taken_0x6f9ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EC8u;
        // 0x6f9ecc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9ec8) {
            ctx->pc = 0x6F9EF0u;
            goto label_6f9ef0;
        }
    }
    ctx->pc = 0x6F9ED0u;
label_6f9ed0:
    // 0x6f9ed0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ed4:
    // 0x6f9ed4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6f9ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6f9ed8:
    // 0x6f9ed8: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9edc:
    // 0x6f9edc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6f9edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6f9ee0:
    // 0x6f9ee0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6f9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6f9ee4:
    // 0x6f9ee4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x6f9ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6f9ee8:
    // 0x6f9ee8: 0x60f809  jalr        $v1
label_6f9eec:
    if (ctx->pc == 0x6F9EECu) {
        ctx->pc = 0x6F9EF0u;
        goto label_6f9ef0;
    }
    ctx->pc = 0x6F9EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6F9EF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9EE8u, 0x6F9EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9EF0u;
label_6f9ef0:
    // 0x6f9ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9ef4:
    // 0x6f9ef4: 0x3e00008  jr          $ra
label_6f9ef8:
    if (ctx->pc == 0x6F9EF8u) {
        ctx->pc = 0x6F9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EF4u;
        // 0x6f9ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9EFCu;
        goto label_fallthrough_0x6f9ef4;
    }
    ctx->pc = 0x6F9EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EF4u;
        // 0x6f9ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9ef4:
    ctx->pc = 0x6F9EFCu;
}
