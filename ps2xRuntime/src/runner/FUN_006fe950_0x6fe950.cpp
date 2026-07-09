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

// Function: FUN_006fe950
// Address: 0x6fe950 - 0x6fe99c
void FUN_006fe950_0x6fe950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe950_0x6fe950");
#endif

    switch (ctx->pc) {
        case 0x6fe950u: goto label_6fe950;
        case 0x6fe954u: goto label_6fe954;
        case 0x6fe958u: goto label_6fe958;
        case 0x6fe95cu: goto label_6fe95c;
        case 0x6fe960u: goto label_6fe960;
        case 0x6fe964u: goto label_6fe964;
        case 0x6fe968u: goto label_6fe968;
        case 0x6fe96cu: goto label_6fe96c;
        case 0x6fe970u: goto label_6fe970;
        case 0x6fe974u: goto label_6fe974;
        case 0x6fe978u: goto label_6fe978;
        case 0x6fe97cu: goto label_6fe97c;
        case 0x6fe980u: goto label_6fe980;
        case 0x6fe984u: goto label_6fe984;
        case 0x6fe988u: goto label_6fe988;
        case 0x6fe98cu: goto label_6fe98c;
        case 0x6fe990u: goto label_6fe990;
        case 0x6fe994u: goto label_6fe994;
        case 0x6fe998u: goto label_6fe998;
        default: break;
    }

    ctx->pc = 0x6fe950u;

label_6fe950:
    // 0x6fe950: 0x8f86c84c  lw          $a2, -0x37B4($gp)
    ctx->pc = 0x6fe950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe954:
    // 0x6fe954: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe954u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe958:
    // 0x6fe958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe95c:
    // 0x6fe95c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe95cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe960:
    // 0x6fe960: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6fe960u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fe964:
    // 0x6fe964: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6fe964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe968:
    // 0x6fe968: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe96c:
    if (ctx->pc == 0x6FE96Cu) {
        ctx->pc = 0x6FE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE968u;
        // 0x6fe96c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE970u;
        goto label_6fe970;
    }
    ctx->pc = 0x6FE968u;
    {
        const bool branch_taken_0x6fe968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE968u;
        // 0x6fe96c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe968) {
            ctx->pc = 0x6FE990u;
            goto label_6fe990;
        }
    }
    ctx->pc = 0x6FE970u;
label_6fe970:
    // 0x6fe970: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe974:
    // 0x6fe974: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe974u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe978:
    // 0x6fe978: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe97c:
    // 0x6fe97c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe980:
    // 0x6fe980: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6fe980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe984:
    // 0x6fe984: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x6fe984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6fe988:
    // 0x6fe988: 0x60f809  jalr        $v1
label_6fe98c:
    if (ctx->pc == 0x6FE98Cu) {
        ctx->pc = 0x6FE990u;
        goto label_6fe990;
    }
    ctx->pc = 0x6FE988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6FE990u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE988u, 0x6FE990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE990u;
label_6fe990:
    // 0x6fe990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe994:
    // 0x6fe994: 0x3e00008  jr          $ra
label_6fe998:
    if (ctx->pc == 0x6FE998u) {
        ctx->pc = 0x6FE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE994u;
        // 0x6fe998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE99Cu;
        goto label_fallthrough_0x6fe994;
    }
    ctx->pc = 0x6FE994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE994u;
        // 0x6fe998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe994:
    ctx->pc = 0x6FE99Cu;
}
