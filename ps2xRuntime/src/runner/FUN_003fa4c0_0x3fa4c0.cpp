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

// Function: FUN_003fa4c0
// Address: 0x3fa4c0 - 0x3fa548
void FUN_003fa4c0_0x3fa4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa4c0_0x3fa4c0");
#endif

    switch (ctx->pc) {
        case 0x3fa4f4u: goto label_3fa4f4;
        case 0x3fa508u: goto label_3fa508;
        case 0x3fa51cu: goto label_3fa51c;
        case 0x3fa52cu: goto label_3fa52c;
        default: break;
    }

    ctx->pc = 0x3fa4c0u;

    // 0x3fa4c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fa4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fa4c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fa4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fa4c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fa4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fa4cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3fa4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa4d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3fa4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3fa4d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3fa4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa4d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3fa4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3fa4dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3fa4dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa4e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fa4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa4e4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3fa4e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa4ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FA4ECu;
    SET_GPR_U32(ctx, 31, 0x3FA4F4u);
    ctx->pc = 0x3FA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA4ECu;
    // 0x3fa4f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FA4ECu, 0x3FA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA4F4u;
label_3fa4f4:
    // 0x3fa4f4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fa4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fa4f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fa4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa4fc: 0x24a51fc8  addiu       $a1, $a1, 0x1FC8
    ctx->pc = 0x3fa4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8136));
    // 0x3fa500: 0xc0f8070  jal         func_3E01C0
    ctx->pc = 0x3FA500u;
    SET_GPR_U32(ctx, 31, 0x3FA508u);
    ctx->pc = 0x3FA504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA500u;
    // 0x3fa504: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E01C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E01C0u, 0x3FA500u, 0x3FA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA508u;
label_3fa508:
    // 0x3fa508: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FA508u;
    {
        const bool branch_taken_0x3fa508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA508u;
        // 0x3fa50c: 0x26650080  addiu       $a1, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa508) {
            ctx->pc = 0x3FA51Cu;
            goto label_3fa51c;
        }
    }
    ctx->pc = 0x3FA510u;
    // 0x3fa510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa514: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FA514u;
    SET_GPR_U32(ctx, 31, 0x3FA51Cu);
    ctx->pc = 0x3FA518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA514u;
    // 0x3fa518: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FA514u, 0x3FA51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA51Cu;
label_3fa51c:
    // 0x3fa51c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa520: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3fa520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa524: 0xc0f80b4  jal         func_3E02D0
    ctx->pc = 0x3FA524u;
    SET_GPR_U32(ctx, 31, 0x3FA52Cu);
    ctx->pc = 0x3FA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA524u;
    // 0x3fa528: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E02D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E02D0u, 0x3FA524u, 0x3FA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA52Cu;
label_3fa52c:
    // 0x3fa52c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3fa52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fa530: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3fa530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa534: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3fa534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa538: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3fa538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fa53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa540: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA540u;
        // 0x3fa544: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA548u;
}
