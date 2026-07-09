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

// Function: sub_005548F8
// Address: 0x5548f8 - 0x554980
void sub_005548F8_0x5548f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005548F8_0x5548f8");
#endif

    switch (ctx->pc) {
        case 0x554918u: goto label_554918;
        case 0x554920u: goto label_554920;
        case 0x554928u: goto label_554928;
        case 0x554934u: goto label_554934;
        case 0x55493cu: goto label_55493c;
        default: break;
    }

    ctx->pc = 0x5548f8u;

    // 0x5548f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5548f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5548fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5548fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x554900: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x554900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x554904: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x554904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554908: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x554908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x55490c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x55490cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x554910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554914: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x554914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_554918:
    // 0x554918: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x554918u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x55491c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55491cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_554920:
    // 0x554920: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x554920u;
    SET_GPR_U32(ctx, 31, 0x554928u);
    ctx->pc = 0x554924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554920u;
    // 0x554924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x554920u, 0x554928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554928u;
label_554928:
    // 0x554928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x554928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55492c: 0xc155170  jal         func_5545C0
    ctx->pc = 0x55492Cu;
    SET_GPR_U32(ctx, 31, 0x554934u);
    ctx->pc = 0x554930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55492Cu;
    // 0x554930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5545C0u, 0x55492Cu, 0x554934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554934u;
label_554934:
    // 0x554934: 0xc155182  jal         func_554608
    ctx->pc = 0x554934u;
    SET_GPR_U32(ctx, 31, 0x55493Cu);
    ctx->pc = 0x554938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554934u;
    // 0x554938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554608u, 0x554934u, 0x55493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55493Cu;
label_55493c:
    // 0x55493c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x55493cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x554940: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x554940u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x554944: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x554944u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x554948: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x554948u;
    {
        const bool branch_taken_0x554948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554948u;
        // 0x55494c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554948) {
            ctx->pc = 0x554920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554920;
        }
    }
    ctx->pc = 0x554950u;
    // 0x554950: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x554950u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x554954: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x554954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x554958: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x554958u;
    {
        const bool branch_taken_0x554958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554958u;
        // 0x55495c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554958) {
            ctx->pc = 0x554918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554918;
        }
    }
    ctx->pc = 0x554960u;
    // 0x554960: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x554960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x554964: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x554964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x554968: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x554968u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55496c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x55496cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554974: 0x3e00008  jr          $ra
    ctx->pc = 0x554974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554974u;
        // 0x554978: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55497Cu;
    // 0x55497c: 0x0  nop
    ctx->pc = 0x55497cu;
    // NOP
}
