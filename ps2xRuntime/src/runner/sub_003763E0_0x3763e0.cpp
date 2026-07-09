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

// Function: sub_003763E0
// Address: 0x3763e0 - 0x376438
void sub_003763E0_0x3763e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003763E0_0x3763e0");
#endif

    switch (ctx->pc) {
        case 0x37640cu: goto label_37640c;
        case 0x376420u: goto label_376420;
        default: break;
    }

    ctx->pc = 0x3763e0u;

    // 0x3763e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3763e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3763e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3763e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3763e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3763e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3763ec: 0x2442cac0  addiu       $v0, $v0, -0x3540
    ctx->pc = 0x3763ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953664));
    // 0x3763f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3763f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3763f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3763f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3763f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3763f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3763fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3763fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376400: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376404: 0xc115cda  jal         func_457368
    ctx->pc = 0x376404u;
    SET_GPR_U32(ctx, 31, 0x37640Cu);
    ctx->pc = 0x376408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376404u;
    // 0x376408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x376404u, 0x37640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37640Cu;
label_37640c:
    // 0x37640c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37640cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376410: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376410u;
    {
        const bool branch_taken_0x376410 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376410u;
        // 0x376414: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376410) {
            ctx->pc = 0x376424u;
            goto label_376424;
        }
    }
    ctx->pc = 0x376418u;
    // 0x376418: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376418u;
    SET_GPR_U32(ctx, 31, 0x376420u);
    ctx->pc = 0x37641Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376418u;
    // 0x37641c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376418u, 0x376420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376420u;
label_376420:
    // 0x376420: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376424:
    // 0x376424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37642c: 0x3e00008  jr          $ra
    ctx->pc = 0x37642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37642Cu;
        // 0x376430: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37642Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376434u;
    // 0x376434: 0x0  nop
    ctx->pc = 0x376434u;
    // NOP
}
