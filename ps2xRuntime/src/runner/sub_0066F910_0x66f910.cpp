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

// Function: sub_0066F910
// Address: 0x66f910 - 0x66f988
void sub_0066F910_0x66f910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F910_0x66f910");
#endif

    switch (ctx->pc) {
        case 0x66f938u: goto label_66f938;
        case 0x66f94cu: goto label_66f94c;
        case 0x66f95cu: goto label_66f95c;
        default: break;
    }

    ctx->pc = 0x66f910u;

    // 0x66f910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66f914: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66f918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66f918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66f91c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66f91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f920: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66f920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66f924: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66f924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66f928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66f92c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x66f92cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f930: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66F930u;
    SET_GPR_U32(ctx, 31, 0x66F938u);
    ctx->pc = 0x66F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F930u;
    // 0x66f934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66F930u, 0x66F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F938u;
label_66f938:
    // 0x66f938: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66f938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66f93c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66f93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66f940: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66f940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66f944: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66F944u;
    SET_GPR_U32(ctx, 31, 0x66F94Cu);
    ctx->pc = 0x66F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F944u;
    // 0x66f948: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66F944u, 0x66F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F94Cu;
label_66f94c:
    // 0x66f94c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66f94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66f950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f954: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66F954u;
    SET_GPR_U32(ctx, 31, 0x66F95Cu);
    ctx->pc = 0x66F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F954u;
    // 0x66f958: 0xaf82a510  sw          $v0, -0x5AF0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944016), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66F954u, 0x66F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F95Cu;
label_66f95c:
    // 0x66f95c: 0xaf91a50c  sw          $s1, -0x5AF4($gp)
    ctx->pc = 0x66f95cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944012), GPR_U32(ctx, 17));
    // 0x66f960: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66f960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f964: 0xaf92a514  sw          $s2, -0x5AEC($gp)
    ctx->pc = 0x66f964u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944020), GPR_U32(ctx, 18));
    // 0x66f968: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66f968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f96c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66f96cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f970: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66f970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f978: 0x3e00008  jr          $ra
    ctx->pc = 0x66F978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F978u;
        // 0x66f97c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F980u;
    // 0x66f980: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66f980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66f984: 0x0  nop
    ctx->pc = 0x66f984u;
    // NOP
}
