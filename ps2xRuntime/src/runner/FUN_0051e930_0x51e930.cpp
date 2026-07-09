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

// Function: FUN_0051e930
// Address: 0x51e930 - 0x51e9b0
void FUN_0051e930_0x51e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051e930_0x51e930");
#endif

    switch (ctx->pc) {
        case 0x51e960u: goto label_51e960;
        case 0x51e968u: goto label_51e968;
        case 0x51e970u: goto label_51e970;
        case 0x51e978u: goto label_51e978;
        case 0x51e994u: goto label_51e994;
        default: break;
    }

    ctx->pc = 0x51e930u;

    // 0x51e930: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51e934: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51e934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51e938: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51e938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51e93c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51e93cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e940: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x51e940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x51e944: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x51e944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e948: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x51e948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x51e94c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51e94cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e950: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x51e950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51e958: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x51E958u;
    SET_GPR_U32(ctx, 31, 0x51E960u);
    ctx->pc = 0x51E95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E958u;
    // 0x51e95c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x51E958u, 0x51E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E960u;
label_51e960:
    // 0x51e960: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x51E960u;
    SET_GPR_U32(ctx, 31, 0x51E968u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x51E960u, 0x51E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E968u;
label_51e968:
    // 0x51e968: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x51E968u;
    SET_GPR_U32(ctx, 31, 0x51E970u);
    ctx->pc = 0x51E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E968u;
    // 0x51e96c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x51E968u, 0x51E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E970u;
label_51e970:
    // 0x51e970: 0xc1f11bc  jal         func_7C46F0
    ctx->pc = 0x51E970u;
    SET_GPR_U32(ctx, 31, 0x51E978u);
    ctx->pc = 0x51E974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E970u;
    // 0x51e974: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C46F0u, 0x51E970u, 0x51E978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E978u;
label_51e978:
    // 0x51e978: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x51e978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x51e97c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x51e97cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x51e980: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x51e980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x51e984: 0x24a5bb78  addiu       $a1, $a1, -0x4488
    ctx->pc = 0x51e984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949752));
    // 0x51e988: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51e988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e98c: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x51E98Cu;
    SET_GPR_U32(ctx, 31, 0x51E994u);
    ctx->pc = 0x51E990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E98Cu;
    // 0x51e990: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x51E98Cu, 0x51E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E994u;
label_51e994:
    // 0x51e994: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51e994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51e998: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51e998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51e99c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x51e99cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51e9a0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x51e9a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51e9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51e9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51e9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x51E9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E9A8u;
        // 0x51e9ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E9B0u;
}
