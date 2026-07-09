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

// Function: sub_003F4970
// Address: 0x3f4970 - 0x3f4a10
void sub_003F4970_0x3f4970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4970_0x3f4970");
#endif

    switch (ctx->pc) {
        case 0x3f499cu: goto label_3f499c;
        case 0x3f49a8u: goto label_3f49a8;
        case 0x3f49bcu: goto label_3f49bc;
        case 0x3f49d0u: goto label_3f49d0;
        case 0x3f49d8u: goto label_3f49d8;
        case 0x3f49e8u: goto label_3f49e8;
        default: break;
    }

    ctx->pc = 0x3f4970u;

    // 0x3f4970: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3f4970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3f4974: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3f4974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3f4978: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3f4978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3f497c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f497cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4980: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3f4980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3f4984: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f4984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4988: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3f4988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3f498c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f498cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4990: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f4990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f4994: 0xc0fd90c  jal         func_3F6430
    ctx->pc = 0x3F4994u;
    SET_GPR_U32(ctx, 31, 0x3F499Cu);
    ctx->pc = 0x3F4998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4994u;
    // 0x3f4998: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x3F4994u, 0x3F499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F499Cu;
label_3f499c:
    // 0x3f499c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f499cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f49a0: 0xc0fd94a  jal         func_3F6528
    ctx->pc = 0x3F49A0u;
    SET_GPR_U32(ctx, 31, 0x3F49A8u);
    ctx->pc = 0x3F49A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F49A0u;
    // 0x3f49a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6528u, 0x3F49A0u, 0x3F49A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F49A8u;
label_3f49a8:
    // 0x3f49a8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3f49a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f49ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f49acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f49b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f49b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f49b4: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F49B4u;
    SET_GPR_U32(ctx, 31, 0x3F49BCu);
    ctx->pc = 0x3F49B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F49B4u;
    // 0x3f49b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F49B4u, 0x3F49BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F49BCu;
label_3f49bc:
    // 0x3f49bc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3f49bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f49c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f49c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f49c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f49c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f49c8: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F49C8u;
    SET_GPR_U32(ctx, 31, 0x3F49D0u);
    ctx->pc = 0x3F49CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F49C8u;
    // 0x3f49cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F49C8u, 0x3F49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F49D0u;
label_3f49d0:
    // 0x3f49d0: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F49D0u;
    SET_GPR_U32(ctx, 31, 0x3F49D8u);
    ctx->pc = 0x3F49D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F49D0u;
    // 0x3f49d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F49D0u, 0x3F49D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F49D8u;
label_3f49d8:
    // 0x3f49d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F49D8u;
    {
        const bool branch_taken_0x3f49d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F49DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F49D8u;
        // 0x3f49dc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f49d8) {
            ctx->pc = 0x3F49F0u;
            goto label_3f49f0;
        }
    }
    ctx->pc = 0x3F49E0u;
    // 0x3f49e0: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F49E0u;
    SET_GPR_U32(ctx, 31, 0x3F49E8u);
    ctx->pc = 0x3F49E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F49E0u;
    // 0x3f49e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F49E0u, 0x3F49E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F49E8u;
label_3f49e8:
    // 0x3f49e8: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x3f49e8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3f49ec: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3f49ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f49f0:
    // 0x3f49f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3f49f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f49f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3f49f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f49f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3f49f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f49fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3f49fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f4a00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f4a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4a04: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4A04u;
        // 0x3f4a08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4A0Cu;
    // 0x3f4a0c: 0x0  nop
    ctx->pc = 0x3f4a0cu;
    // NOP
}
