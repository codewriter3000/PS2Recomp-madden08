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

// Function: FUN_0037a928
// Address: 0x37a928 - 0x37a988
void FUN_0037a928_0x37a928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a928_0x37a928");
#endif

    switch (ctx->pc) {
        case 0x37a960u: goto label_37a960;
        case 0x37a974u: goto label_37a974;
        default: break;
    }

    ctx->pc = 0x37a928u;

    // 0x37a928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37a928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37a92c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37a930: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37a930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37a934: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37a934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37a938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37a938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37a93c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37a93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37a944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37a944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a948: 0x24428740  addiu       $v0, $v0, -0x78C0
    ctx->pc = 0x37a948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936384));
    // 0x37a94c: 0x24638770  addiu       $v1, $v1, -0x7890
    ctx->pc = 0x37a94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936432));
    // 0x37a950: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37a950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37a954: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37a954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37a958: 0xc119704  jal         func_465C10
    ctx->pc = 0x37A958u;
    SET_GPR_U32(ctx, 31, 0x37A960u);
    ctx->pc = 0x37A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A958u;
    // 0x37a95c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37A958u, 0x37A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A960u;
label_37a960:
    // 0x37a960: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37a960u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37a964: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37A964u;
    {
        const bool branch_taken_0x37a964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A964u;
        // 0x37a968: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a964) {
            ctx->pc = 0x37A978u;
            goto label_37a978;
        }
    }
    ctx->pc = 0x37A96Cu;
    // 0x37a96c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37A96Cu;
    SET_GPR_U32(ctx, 31, 0x37A974u);
    ctx->pc = 0x37A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A96Cu;
    // 0x37a970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37A96Cu, 0x37A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A974u;
label_37a974:
    // 0x37a974: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37a974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37a978:
    // 0x37a978: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37a978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37a97c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37a980: 0x3e00008  jr          $ra
    ctx->pc = 0x37A980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A980u;
        // 0x37a984: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37A988u;
}
