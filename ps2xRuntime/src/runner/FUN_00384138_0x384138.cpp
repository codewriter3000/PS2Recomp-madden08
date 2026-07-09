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

// Function: FUN_00384138
// Address: 0x384138 - 0x3841d0
void FUN_00384138_0x384138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00384138_0x384138");
#endif

    switch (ctx->pc) {
        case 0x38415cu: goto label_38415c;
        case 0x3841a0u: goto label_3841a0;
        case 0x3841bcu: goto label_3841bc;
        default: break;
    }

    ctx->pc = 0x384138u;

    // 0x384138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38413c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38413cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x384140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x384144: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x384144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38414c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38414cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x384150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384154: 0xc115d5a  jal         func_457568
    ctx->pc = 0x384154u;
    SET_GPR_U32(ctx, 31, 0x38415Cu);
    ctx->pc = 0x384158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384154u;
    // 0x384158: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384154u, 0x38415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38415Cu;
label_38415c:
    // 0x38415c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x38415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x384160: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x384160u;
    {
        const bool branch_taken_0x384160 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x384164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384160u;
        // 0x384164: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384160) {
            ctx->pc = 0x384188u;
            goto label_384188;
        }
    }
    ctx->pc = 0x384168u;
    // 0x384168: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x384168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x38416c: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x38416Cu;
    {
        const bool branch_taken_0x38416c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x38416c) {
            ctx->pc = 0x384170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38416Cu;
            // 0x384170: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3841A8u;
            goto label_3841a8;
        }
    }
    ctx->pc = 0x384174u;
    // 0x384174: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x384178: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38417c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38417cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384180: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x384180u;
    {
        const bool branch_taken_0x384180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384180u;
        // 0x384184: 0x24a503c8  addiu       $a1, $a1, 0x3C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384180) {
            ctx->pc = 0x384198u;
            goto label_384198;
        }
    }
    ctx->pc = 0x384188u;
label_384188:
    // 0x384188: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38418c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38418cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x384190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384194: 0x24a503e8  addiu       $a1, $a1, 0x3E8
    ctx->pc = 0x384194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
label_384198:
    // 0x384198: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x384198u;
    SET_GPR_U32(ctx, 31, 0x3841A0u);
    ctx->pc = 0x38419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384198u;
    // 0x38419c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384198u, 0x3841A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3841A0u;
label_3841a0:
    // 0x3841a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3841A0u;
    {
        const bool branch_taken_0x3841a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3841A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841A0u;
        // 0x3841a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3841a0) {
            ctx->pc = 0x3841C0u;
            goto label_3841c0;
        }
    }
    ctx->pc = 0x3841A8u;
label_3841a8:
    // 0x3841a8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3841a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3841ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3841acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3841b0: 0x24a50408  addiu       $a1, $a1, 0x408
    ctx->pc = 0x3841b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1032));
    // 0x3841b4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3841B4u;
    SET_GPR_U32(ctx, 31, 0x3841BCu);
    ctx->pc = 0x3841B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3841B4u;
    // 0x3841b8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3841B4u, 0x3841BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3841BCu;
label_3841bc:
    // 0x3841bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3841bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3841c0:
    // 0x3841c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3841c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3841c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3841c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3841c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3841C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3841CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3841C8u;
        // 0x3841cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3841C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3841D0u;
}
