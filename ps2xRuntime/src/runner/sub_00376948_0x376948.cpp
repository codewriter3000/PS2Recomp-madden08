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

// Function: sub_00376948
// Address: 0x376948 - 0x3769a0
void sub_00376948_0x376948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376948_0x376948");
#endif

    switch (ctx->pc) {
        case 0x376974u: goto label_376974;
        case 0x376988u: goto label_376988;
        default: break;
    }

    ctx->pc = 0x376948u;

    // 0x376948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37694c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37694cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376950: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x376954: 0x2442cea8  addiu       $v0, $v0, -0x3158
    ctx->pc = 0x376954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954664));
    // 0x376958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37695c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37695cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376964: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376968: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376968u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37696c: 0xc115cda  jal         func_457368
    ctx->pc = 0x37696Cu;
    SET_GPR_U32(ctx, 31, 0x376974u);
    ctx->pc = 0x376970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37696Cu;
    // 0x376970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37696Cu, 0x376974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376974u;
label_376974:
    // 0x376974: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x376974u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376978: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376978u;
    {
        const bool branch_taken_0x376978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376978u;
        // 0x37697c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376978) {
            ctx->pc = 0x37698Cu;
            goto label_37698c;
        }
    }
    ctx->pc = 0x376980u;
    // 0x376980: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376980u;
    SET_GPR_U32(ctx, 31, 0x376988u);
    ctx->pc = 0x376984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376980u;
    // 0x376984: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376980u, 0x376988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376988u;
label_376988:
    // 0x376988: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37698c:
    // 0x37698c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37698cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376994: 0x3e00008  jr          $ra
    ctx->pc = 0x376994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376994u;
        // 0x376998: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37699Cu;
    // 0x37699c: 0x0  nop
    ctx->pc = 0x37699cu;
    // NOP
}
