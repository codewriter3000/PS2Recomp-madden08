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

// Function: sub_00675248
// Address: 0x675248 - 0x6752f8
void sub_00675248_0x675248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675248_0x675248");
#endif

    switch (ctx->pc) {
        case 0x675264u: goto label_675264;
        case 0x675278u: goto label_675278;
        case 0x67528cu: goto label_67528c;
        case 0x6752a0u: goto label_6752a0;
        case 0x6752c0u: goto label_6752c0;
        case 0x6752c8u: goto label_6752c8;
        case 0x6752d8u: goto label_6752d8;
        case 0x6752e0u: goto label_6752e0;
        default: break;
    }

    ctx->pc = 0x675248u;

    // 0x675248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x675248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67524c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67524cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x675250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x675254: 0x2484a848  addiu       $a0, $a0, -0x57B8
    ctx->pc = 0x675254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944840));
    // 0x675258: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x675258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67525c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67525Cu;
    SET_GPR_U32(ctx, 31, 0x675264u);
    ctx->pc = 0x675260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67525Cu;
    // 0x675260: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67525Cu, 0x675264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675264u;
label_675264:
    // 0x675264: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67526c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x67526cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675270u;
    SET_GPR_U32(ctx, 31, 0x675278u);
    ctx->pc = 0x675274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675270u;
    // 0x675274: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675270u, 0x675278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675278u;
label_675278:
    // 0x675278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67527c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x67527Cu;
    {
        const bool branch_taken_0x67527c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67527Cu;
        // 0x675280: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67527c) {
            ctx->pc = 0x6752A8u;
            goto label_6752a8;
        }
    }
    ctx->pc = 0x675284u;
    // 0x675284: 0xc076ca2  jal         func_1DB288
    ctx->pc = 0x675284u;
    SET_GPR_U32(ctx, 31, 0x67528Cu);
    ctx->pc = 0x1DB288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB288u, 0x675284u, 0x67528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67528Cu;
label_67528c:
    // 0x67528c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67528cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675290: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x675290u;
    {
        const bool branch_taken_0x675290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675290u;
        // 0x675294: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675290) {
            ctx->pc = 0x6752A8u;
            goto label_6752a8;
        }
    }
    ctx->pc = 0x675298u;
    // 0x675298: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x675298u;
    SET_GPR_U32(ctx, 31, 0x6752A0u);
    ctx->pc = 0x67529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675298u;
    // 0x67529c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x675298u, 0x6752A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6752A0u;
label_6752a0:
    // 0x6752a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6752a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6752a4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6752a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6752a8:
    // 0x6752a8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6752A8u;
    {
        const bool branch_taken_0x6752a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6752ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6752A8u;
        // 0x6752ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6752a8) {
            ctx->pc = 0x6752E4u;
            goto label_6752e4;
        }
    }
    ctx->pc = 0x6752B0u;
    // 0x6752b0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6752B0u;
    {
        const bool branch_taken_0x6752b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6752B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6752B0u;
        // 0x6752b4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6752b0) {
            ctx->pc = 0x6752E8u;
            goto label_6752e8;
        }
    }
    ctx->pc = 0x6752B8u;
    // 0x6752b8: 0xc07867e  jal         func_1E19F8
    ctx->pc = 0x6752B8u;
    SET_GPR_U32(ctx, 31, 0x6752C0u);
    ctx->pc = 0x1E19F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19F8u, 0x6752B8u, 0x6752C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6752C0u;
label_6752c0:
    // 0x6752c0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6752C0u;
    SET_GPR_U32(ctx, 31, 0x6752C8u);
    ctx->pc = 0x6752C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6752C0u;
    // 0x6752c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6752C0u, 0x6752C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6752C8u;
label_6752c8:
    // 0x6752c8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6752C8u;
    {
        const bool branch_taken_0x6752c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6752CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6752C8u;
        // 0x6752cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6752c8) {
            ctx->pc = 0x6752E4u;
            goto label_6752e4;
        }
    }
    ctx->pc = 0x6752D0u;
    // 0x6752d0: 0xc18d314  jal         func_634C50
    ctx->pc = 0x6752D0u;
    SET_GPR_U32(ctx, 31, 0x6752D8u);
    ctx->pc = 0x634C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634C50u, 0x6752D0u, 0x6752D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6752D8u;
label_6752d8:
    // 0x6752d8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6752D8u;
    SET_GPR_U32(ctx, 31, 0x6752E0u);
    ctx->pc = 0x6752DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6752D8u;
    // 0x6752dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6752D8u, 0x6752E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6752E0u;
label_6752e0:
    // 0x6752e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6752e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6752e4:
    // 0x6752e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6752e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6752e8:
    // 0x6752e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6752e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6752ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6752ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6752F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6752ECu;
        // 0x6752f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6752ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6752F4u;
    // 0x6752f4: 0x0  nop
    ctx->pc = 0x6752f4u;
    // NOP
}
