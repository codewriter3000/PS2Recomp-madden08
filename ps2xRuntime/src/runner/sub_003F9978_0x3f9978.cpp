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

// Function: sub_003F9978
// Address: 0x3f9978 - 0x3f9a10
void sub_003F9978_0x3f9978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9978_0x3f9978");
#endif

    switch (ctx->pc) {
        case 0x3f99c0u: goto label_3f99c0;
        case 0x3f99ecu: goto label_3f99ec;
        default: break;
    }

    ctx->pc = 0x3f9978u;

    // 0x3f9978: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f9978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f997c: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x3f997cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3f9980: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f9980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f9984: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f9984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f9988: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f9988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f998c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3F998Cu;
    {
        const bool branch_taken_0x3f998c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F998Cu;
        // 0x3f9990: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f998c) {
            ctx->pc = 0x3F99F4u;
            goto label_3f99f4;
        }
    }
    ctx->pc = 0x3F9994u;
    // 0x3f9994: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x3f9994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x3f9998: 0x58600  sll         $s0, $a1, 24
    ctx->pc = 0x3f9998u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x3f999c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3f999cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3f99a0: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x3f99a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
    // 0x3f99a4: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x3f99a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x3f99a8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f99a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f99ac: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3f99acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3f99b0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3f99b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x3f99b4: 0x34a5676c  ori         $a1, $a1, 0x676C
    ctx->pc = 0x3f99b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
    // 0x3f99b8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F99B8u;
    SET_GPR_U32(ctx, 31, 0x3F99C0u);
    ctx->pc = 0x3F99BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F99B8u;
    // 0x3f99bc: 0x34c67074  ori         $a2, $a2, 0x7074 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28788);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F99B8u, 0x3F99C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F99C0u;
label_3f99c0:
    // 0x3f99c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f99c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f99c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3f99c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f99c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f99c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3f99cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f99ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f99d0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3f99d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3f99d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f99d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f99d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f99d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f99dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f99dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f99e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f99e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f99e4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F99E4u;
    SET_GPR_U32(ctx, 31, 0x3F99ECu);
    ctx->pc = 0x3F99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F99E4u;
    // 0x3f99e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F99E4u, 0x3F99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F99ECu;
label_3f99ec:
    // 0x3f99ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F99ECu;
    {
        const bool branch_taken_0x3f99ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F99F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F99ECu;
        // 0x3f99f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f99ec) {
            ctx->pc = 0x3F99F8u;
            goto label_3f99f8;
        }
    }
    ctx->pc = 0x3F99F4u;
label_3f99f4:
    // 0x3f99f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f99f8:
    // 0x3f99f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f99f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f99fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f99fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9a00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f9a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9a04: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9A04u;
        // 0x3f9a08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9A0Cu;
    // 0x3f9a0c: 0x0  nop
    ctx->pc = 0x3f9a0cu;
    // NOP
}
