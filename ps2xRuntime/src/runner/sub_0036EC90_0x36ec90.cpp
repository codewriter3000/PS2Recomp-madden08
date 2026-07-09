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

// Function: sub_0036EC90
// Address: 0x36ec90 - 0x36ed30
void sub_0036EC90_0x36ec90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036EC90_0x36ec90");
#endif

    switch (ctx->pc) {
        case 0x36ecacu: goto label_36ecac;
        case 0x36ed04u: goto label_36ed04;
        case 0x36ed18u: goto label_36ed18;
        default: break;
    }

    ctx->pc = 0x36ec90u;

    // 0x36ec90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36ec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36ec94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36ec94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36ec98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36ec98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ec9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36ec9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36eca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36eca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36eca4: 0xc0ddb70  jal         func_376DC0
    ctx->pc = 0x36ECA4u;
    SET_GPR_U32(ctx, 31, 0x36ECACu);
    ctx->pc = 0x36ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ECA4u;
    // 0x36eca8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376DC0u, 0x36ECA4u, 0x36ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ECACu;
label_36ecac:
    // 0x36ecac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36ecacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36ecb0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x36ecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x36ecb4: 0x2463b650  addiu       $v1, $v1, -0x49B0
    ctx->pc = 0x36ecb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948432));
    // 0x36ecb8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36ecb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ecbc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36ecbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36ecc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36ecc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36ecc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36ecc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36ecc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ecc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36eccc: 0x3e00008  jr          $ra
    ctx->pc = 0x36ECCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ECCCu;
        // 0x36ecd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36ECCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36ECD4u;
    // 0x36ecd4: 0x0  nop
    ctx->pc = 0x36ecd4u;
    // NOP
    // 0x36ecd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36ecd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36ecdc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36ece0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36ece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36ece4: 0x2442b650  addiu       $v0, $v0, -0x49B0
    ctx->pc = 0x36ece4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948432));
    // 0x36ece8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36ece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36ecec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36ececu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ecf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ecf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ecf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36ecf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ecf8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36ecf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36ecfc: 0xc0ddb7e  jal         func_376DF8
    ctx->pc = 0x36ECFCu;
    SET_GPR_U32(ctx, 31, 0x36ED04u);
    ctx->pc = 0x36ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ECFCu;
    // 0x36ed00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376DF8u, 0x36ECFCu, 0x36ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ED04u;
label_36ed04:
    // 0x36ed04: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36ed04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36ed08: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36ED08u;
    {
        const bool branch_taken_0x36ed08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ED08u;
        // 0x36ed0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ed08) {
            ctx->pc = 0x36ED1Cu;
            goto label_36ed1c;
        }
    }
    ctx->pc = 0x36ED10u;
    // 0x36ed10: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36ED10u;
    SET_GPR_U32(ctx, 31, 0x36ED18u);
    ctx->pc = 0x36ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ED10u;
    // 0x36ed14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36ED10u, 0x36ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ED18u;
label_36ed18:
    // 0x36ed18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36ed18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36ed1c:
    // 0x36ed1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36ed1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36ed20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ed20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36ed24: 0x3e00008  jr          $ra
    ctx->pc = 0x36ED24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ED24u;
        // 0x36ed28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36ED24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36ED2Cu;
    // 0x36ed2c: 0x0  nop
    ctx->pc = 0x36ed2cu;
    // NOP
}
