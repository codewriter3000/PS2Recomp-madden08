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

// Function: sub_004A3090
// Address: 0x4a3090 - 0x4a3108
void sub_004A3090_0x4a3090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A3090_0x4a3090");
#endif

    switch (ctx->pc) {
        case 0x4a30d8u: goto label_4a30d8;
        default: break;
    }

    ctx->pc = 0x4a3090u;

    // 0x4a3090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a3090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a3094: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x4a3094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4a3098: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a309c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a309cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a30a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A30A0u;
    {
        const bool branch_taken_0x4a30a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A30A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A30A0u;
        // 0x4a30a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a30a0) {
            ctx->pc = 0x4A30D0u;
            goto label_4a30d0;
        }
    }
    ctx->pc = 0x4A30A8u;
    // 0x4a30a8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a30a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a30ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a30acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a30b0: 0x2442f2c0  addiu       $v0, $v0, -0xD40
    ctx->pc = 0x4a30b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963904));
    // 0x4a30b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a30b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a30b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a30b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a30bc: 0x800008  jr          $a0
    ctx->pc = 0x4A30BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A30C4u: goto label_4a30c4;
            case 0x4A30CCu: goto label_4a30cc;
            case 0x4A30D0u: goto label_4a30d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A30BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A30C4u;
label_4a30c4:
    // 0x4a30c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A30C4u;
    {
        const bool branch_taken_0x4a30c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A30C4u;
        // 0x4a30c8: 0x3c100080  lui         $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a30c4) {
            ctx->pc = 0x4A30D0u;
            goto label_4a30d0;
        }
    }
    ctx->pc = 0x4A30CCu;
label_4a30cc:
    // 0x4a30cc: 0x3c1000c0  lui         $s0, 0xC0
    ctx->pc = 0x4a30ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)192 << 16));
label_4a30d0:
    // 0x4a30d0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4A30D0u;
    SET_GPR_U32(ctx, 31, 0x4A30D8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4A30D0u, 0x4A30D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A30D8u;
label_4a30d8:
    // 0x4a30d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A30D8u;
    {
        const bool branch_taken_0x4a30d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A30DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A30D8u;
        // 0x4a30dc: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a30d8) {
            ctx->pc = 0x4A30F0u;
            goto label_4a30f0;
        }
    }
    ctx->pc = 0x4A30E0u;
    // 0x4a30e0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4a30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4a30e4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x4a30e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4a30e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a30e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a30ec: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x4a30ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_4a30f0:
    // 0x4a30f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a30f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a30f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a30f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a30f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a30f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a30fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A30FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A30FCu;
        // 0x4a3100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A30FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A3104u;
    // 0x4a3104: 0x0  nop
    ctx->pc = 0x4a3104u;
    // NOP
}
