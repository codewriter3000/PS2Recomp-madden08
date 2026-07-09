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

// Function: sub_007FA958
// Address: 0x7fa958 - 0x7fa9f8
void sub_007FA958_0x7fa958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA958_0x7fa958");
#endif

    switch (ctx->pc) {
        case 0x7fa9a0u: goto label_7fa9a0;
        case 0x7fa9c4u: goto label_7fa9c4;
        case 0x7fa9d0u: goto label_7fa9d0;
        default: break;
    }

    ctx->pc = 0x7fa958u;

    // 0x7fa958: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x7fa958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x7fa95c: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x7fa95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x7fa960: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x7fa960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x7fa964: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7fa964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa968: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x7fa968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x7fa96c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7fa96cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa970: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x7fa974: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7fa974u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa978: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x7fa978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x7fa97c: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FA97Cu;
    {
        const bool branch_taken_0x7fa97c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA97Cu;
        // 0x7fa980: 0xffbf0150  sd          $ra, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa97c) {
            ctx->pc = 0x7FA990u;
            goto label_7fa990;
        }
    }
    ctx->pc = 0x7FA984u;
    // 0x7fa984: 0x15200013  bnez        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7FA984u;
    {
        const bool branch_taken_0x7fa984 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA984u;
        // 0x7fa988: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa984) {
            ctx->pc = 0x7FA9D4u;
            goto label_7fa9d4;
        }
    }
    ctx->pc = 0x7FA98Cu;
    // 0x7fa98c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x7fa98cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fa990:
    // 0x7fa990: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x7fa990u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fa994: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fa994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa998: 0xc202414  jal         func_809050
    ctx->pc = 0x7FA998u;
    SET_GPR_U32(ctx, 31, 0x7FA9A0u);
    ctx->pc = 0x7FA99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA998u;
    // 0x7fa99c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x7FA998u, 0x7FA9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA9A0u;
label_7fa9a0:
    // 0x7fa9a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa9a4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7FA9A4u;
    {
        const bool branch_taken_0x7fa9a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA9A4u;
        // 0x7fa9a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa9a4) {
            ctx->pc = 0x7FA9D4u;
            goto label_7fa9d4;
        }
    }
    ctx->pc = 0x7FA9ACu;
    // 0x7fa9ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fa9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa9b0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7fa9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa9b4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7fa9b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa9b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7fa9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa9bc: 0xc2031b0  jal         func_80C6C0
    ctx->pc = 0x7FA9BCu;
    SET_GPR_U32(ctx, 31, 0x7FA9C4u);
    ctx->pc = 0x7FA9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA9BCu;
    // 0x7fa9c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80C6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80C6C0u, 0x7FA9BCu, 0x7FA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA9C4u;
label_7fa9c4:
    // 0x7fa9c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa9c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa9c8: 0xc2024d2  jal         func_809348
    ctx->pc = 0x7FA9C8u;
    SET_GPR_U32(ctx, 31, 0x7FA9D0u);
    ctx->pc = 0x7FA9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA9C8u;
    // 0x7fa9cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x7FA9C8u, 0x7FA9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA9D0u;
label_7fa9d0:
    // 0x7fa9d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7fa9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fa9d4:
    // 0x7fa9d4: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7fa9d8: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x7fa9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7fa9dc: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x7fa9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7fa9e0: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x7fa9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7fa9e4: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x7fa9e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7fa9e8: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x7fa9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7fa9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA9ECu;
        // 0x7fa9f0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA9F4u;
    // 0x7fa9f4: 0x0  nop
    ctx->pc = 0x7fa9f4u;
    // NOP
}
