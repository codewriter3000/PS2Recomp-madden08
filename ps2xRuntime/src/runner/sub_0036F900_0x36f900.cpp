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

// Function: sub_0036F900
// Address: 0x36f900 - 0x36f968
void sub_0036F900_0x36f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F900_0x36f900");
#endif

    switch (ctx->pc) {
        case 0x36f930u: goto label_36f930;
        case 0x36f93cu: goto label_36f93c;
        case 0x36f950u: goto label_36f950;
        default: break;
    }

    ctx->pc = 0x36f900u;

    // 0x36f900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36f904: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36f908: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36f90c: 0x2442b978  addiu       $v0, $v0, -0x4688
    ctx->pc = 0x36f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949240));
    // 0x36f910: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36f914: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36f914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f91c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36f91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f920: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36f920u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36f924: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36f924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x36f928: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x36F928u;
    SET_GPR_U32(ctx, 31, 0x36F930u);
    ctx->pc = 0x36F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F928u;
    // 0x36f92c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x36F928u, 0x36F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F930u;
label_36f930:
    // 0x36f930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f934: 0xc115cda  jal         func_457368
    ctx->pc = 0x36F934u;
    SET_GPR_U32(ctx, 31, 0x36F93Cu);
    ctx->pc = 0x36F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F934u;
    // 0x36f938: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36F934u, 0x36F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F93Cu;
label_36f93c:
    // 0x36f93c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36f93cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36f940: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36F940u;
    {
        const bool branch_taken_0x36f940 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F940u;
        // 0x36f944: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f940) {
            ctx->pc = 0x36F954u;
            goto label_36f954;
        }
    }
    ctx->pc = 0x36F948u;
    // 0x36f948: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36F948u;
    SET_GPR_U32(ctx, 31, 0x36F950u);
    ctx->pc = 0x36F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F948u;
    // 0x36f94c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F948u, 0x36F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F950u;
label_36f950:
    // 0x36f950: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f954:
    // 0x36f954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f95c: 0x3e00008  jr          $ra
    ctx->pc = 0x36F95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F95Cu;
        // 0x36f960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F964u;
    // 0x36f964: 0x0  nop
    ctx->pc = 0x36f964u;
    // NOP
}
