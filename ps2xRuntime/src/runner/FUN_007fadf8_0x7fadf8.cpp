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

// Function: FUN_007fadf8
// Address: 0x7fadf8 - 0x7faeb0
void FUN_007fadf8_0x7fadf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fadf8_0x7fadf8");
#endif

    switch (ctx->pc) {
        case 0x7fae50u: goto label_7fae50;
        case 0x7fae78u: goto label_7fae78;
        case 0x7fae84u: goto label_7fae84;
        default: break;
    }

    ctx->pc = 0x7fadf8u;

    // 0x7fadf8: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x7fadf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x7fadfc: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x7fadfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x7fae00: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x7fae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x7fae04: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x7fae04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae08: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x7fae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x7fae0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7fae0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae10: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x7fae10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x7fae14: 0x3134ffff  andi        $s4, $t1, 0xFFFF
    ctx->pc = 0x7fae14u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x7fae18: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x7fae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x7fae1c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7fae1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae20: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x7fae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x7fae24: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x7fae24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae28: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x7fae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x7fae2c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FAE2Cu;
    {
        const bool branch_taken_0x7fae2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAE2Cu;
        // 0x7fae30: 0xffbf0150  sd          $ra, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fae2c) {
            ctx->pc = 0x7FAE40u;
            goto label_7fae40;
        }
    }
    ctx->pc = 0x7FAE34u;
    // 0x7fae34: 0x15600014  bnez        $t3, . + 4 + (0x14 << 2)
    ctx->pc = 0x7FAE34u;
    {
        const bool branch_taken_0x7fae34 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAE34u;
        // 0x7fae38: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fae34) {
            ctx->pc = 0x7FAE88u;
            goto label_7fae88;
        }
    }
    ctx->pc = 0x7FAE3Cu;
    // 0x7fae3c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x7fae3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fae40:
    // 0x7fae40: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x7fae40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fae44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fae44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae48: 0xc202414  jal         func_809050
    ctx->pc = 0x7FAE48u;
    SET_GPR_U32(ctx, 31, 0x7FAE50u);
    ctx->pc = 0x7FAE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAE48u;
    // 0x7fae4c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x7FAE48u, 0x7FAE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAE50u;
label_7fae50:
    // 0x7fae50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fae50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae54: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x7FAE54u;
    {
        const bool branch_taken_0x7fae54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAE54u;
        // 0x7fae58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fae54) {
            ctx->pc = 0x7FAE88u;
            goto label_7fae88;
        }
    }
    ctx->pc = 0x7FAE5Cu;
    // 0x7fae5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fae5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae60: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7fae60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae64: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7fae64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae68: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7fae68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae6c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x7fae6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae70: 0xc202fd6  jal         func_80BF58
    ctx->pc = 0x7FAE70u;
    SET_GPR_U32(ctx, 31, 0x7FAE78u);
    ctx->pc = 0x7FAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAE70u;
    // 0x7fae74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BF58u, 0x7FAE70u, 0x7FAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAE78u;
label_7fae78:
    // 0x7fae78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fae78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fae7c: 0xc2024d2  jal         func_809348
    ctx->pc = 0x7FAE7Cu;
    SET_GPR_U32(ctx, 31, 0x7FAE84u);
    ctx->pc = 0x7FAE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAE7Cu;
    // 0x7fae80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x7FAE7Cu, 0x7FAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAE84u;
label_7fae84:
    // 0x7fae84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7fae84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fae88:
    // 0x7fae88: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x7fae88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x7fae8c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x7fae8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7fae90: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x7fae90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7fae94: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x7fae94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7fae98: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x7fae98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7fae9c: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x7fae9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7faea0: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x7faea0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7faea4: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x7faea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7faea8: 0x3e00008  jr          $ra
    ctx->pc = 0x7FAEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAEA8u;
        // 0x7faeac: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FAEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FAEB0u;
}
