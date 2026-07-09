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

// Function: FUN_006fe4c0
// Address: 0x6fe4c0 - 0x6fe50c
void FUN_006fe4c0_0x6fe4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe4c0_0x6fe4c0");
#endif

    switch (ctx->pc) {
        case 0x6fe4c0u: goto label_6fe4c0;
        case 0x6fe4c4u: goto label_6fe4c4;
        case 0x6fe4c8u: goto label_6fe4c8;
        case 0x6fe4ccu: goto label_6fe4cc;
        case 0x6fe4d0u: goto label_6fe4d0;
        case 0x6fe4d4u: goto label_6fe4d4;
        case 0x6fe4d8u: goto label_6fe4d8;
        case 0x6fe4dcu: goto label_6fe4dc;
        case 0x6fe4e0u: goto label_6fe4e0;
        case 0x6fe4e4u: goto label_6fe4e4;
        case 0x6fe4e8u: goto label_6fe4e8;
        case 0x6fe4ecu: goto label_6fe4ec;
        case 0x6fe4f0u: goto label_6fe4f0;
        case 0x6fe4f4u: goto label_6fe4f4;
        case 0x6fe4f8u: goto label_6fe4f8;
        case 0x6fe4fcu: goto label_6fe4fc;
        case 0x6fe500u: goto label_6fe500;
        case 0x6fe504u: goto label_6fe504;
        case 0x6fe508u: goto label_6fe508;
        default: break;
    }

    ctx->pc = 0x6fe4c0u;

label_6fe4c0:
    // 0x6fe4c0: 0x8f86c848  lw          $a2, -0x37B8($gp)
    ctx->pc = 0x6fe4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe4c4:
    // 0x6fe4c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe4c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe4c8:
    // 0x6fe4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe4cc:
    // 0x6fe4cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe4ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe4d0:
    // 0x6fe4d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6fe4d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fe4d4:
    // 0x6fe4d4: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x6fe4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe4d8:
    // 0x6fe4d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe4dc:
    if (ctx->pc == 0x6FE4DCu) {
        ctx->pc = 0x6FE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4D8u;
        // 0x6fe4dc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE4E0u;
        goto label_6fe4e0;
    }
    ctx->pc = 0x6FE4D8u;
    {
        const bool branch_taken_0x6fe4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4D8u;
        // 0x6fe4dc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe4d8) {
            ctx->pc = 0x6FE500u;
            goto label_6fe500;
        }
    }
    ctx->pc = 0x6FE4E0u;
label_6fe4e0:
    // 0x6fe4e0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe4e4:
    // 0x6fe4e4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe4e8:
    // 0x6fe4e8: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe4ec:
    // 0x6fe4ec: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe4f0:
    // 0x6fe4f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6fe4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe4f4:
    // 0x6fe4f4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x6fe4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6fe4f8:
    // 0x6fe4f8: 0x60f809  jalr        $v1
label_6fe4fc:
    if (ctx->pc == 0x6FE4FCu) {
        ctx->pc = 0x6FE500u;
        goto label_6fe500;
    }
    ctx->pc = 0x6FE4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6FE500u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE4F8u, 0x6FE500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE500u;
label_6fe500:
    // 0x6fe500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe504:
    // 0x6fe504: 0x3e00008  jr          $ra
label_6fe508:
    if (ctx->pc == 0x6FE508u) {
        ctx->pc = 0x6FE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE504u;
        // 0x6fe508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE50Cu;
        goto label_fallthrough_0x6fe504;
    }
    ctx->pc = 0x6FE504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE504u;
        // 0x6fe508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe504:
    ctx->pc = 0x6FE50Cu;
}
