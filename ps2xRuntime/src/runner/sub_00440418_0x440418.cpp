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

// Function: sub_00440418
// Address: 0x440418 - 0x4404f0
void sub_00440418_0x440418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00440418_0x440418");
#endif

    switch (ctx->pc) {
        case 0x440450u: goto label_440450;
        case 0x44047cu: goto label_44047c;
        case 0x4404a4u: goto label_4404a4;
        case 0x4404bcu: goto label_4404bc;
        case 0x4404d0u: goto label_4404d0;
        default: break;
    }

    ctx->pc = 0x440418u;

    // 0x440418: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x440418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x44041c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x44041cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x440420: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x440420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x440424: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x440424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440428: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x440428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x44042c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x44042cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440430: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x440430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x440434: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x440434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440438: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x440438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44043c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x44043cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x440440: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x440440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440444: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x440444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440448: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x440448u;
    SET_GPR_U32(ctx, 31, 0x440450u);
    ctx->pc = 0x44044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440448u;
    // 0x44044c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x440448u, 0x440450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440450u;
label_440450:
    // 0x440450: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x440450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x440454: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x440454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x440458: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x440458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x44045c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44045cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440460: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x440460u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440464: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x440464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440468: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x440468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x44046c: 0x24a5da08  addiu       $a1, $a1, -0x25F8
    ctx->pc = 0x44046cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957576));
    // 0x440470: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x440470u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440474: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440474u;
    SET_GPR_U32(ctx, 31, 0x44047Cu);
    ctx->pc = 0x440478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440474u;
    // 0x440478: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440474u, 0x44047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44047Cu;
label_44047c:
    // 0x44047c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x44047cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x440480: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x440480u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x440484: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440488: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x440488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44048c: 0x24a5da80  addiu       $a1, $a1, -0x2580
    ctx->pc = 0x44048cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957696));
    // 0x440490: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x440490u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x440494: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440498: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x440498u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44049c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x44049Cu;
    SET_GPR_U32(ctx, 31, 0x4404A4u);
    ctx->pc = 0x4404A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44049Cu;
    // 0x4404a0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44049Cu, 0x4404A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4404A4u;
label_4404a4:
    // 0x4404a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4404a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4404a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4404a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4404ac: 0x24a5e768  addiu       $a1, $a1, -0x1898
    ctx->pc = 0x4404acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961000));
    // 0x4404b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4404b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4404b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4404B4u;
    SET_GPR_U32(ctx, 31, 0x4404BCu);
    ctx->pc = 0x4404B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4404B4u;
    // 0x4404b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4404B4u, 0x4404BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4404BCu;
label_4404bc:
    // 0x4404bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4404bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4404c0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4404C0u;
    {
        const bool branch_taken_0x4404c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4404C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4404C0u;
        // 0x4404c4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4404c0) {
            ctx->pc = 0x4404D4u;
            goto label_4404d4;
        }
    }
    ctx->pc = 0x4404C8u;
    // 0x4404c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4404C8u;
    SET_GPR_U32(ctx, 31, 0x4404D0u);
    ctx->pc = 0x4404CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4404C8u;
    // 0x4404cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4404C8u, 0x4404D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4404D0u;
label_4404d0:
    // 0x4404d0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4404d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4404d4:
    // 0x4404d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4404d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4404d8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4404d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4404dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4404dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4404e0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4404e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4404e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4404E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4404E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4404E4u;
        // 0x4404e8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4404E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4404ECu;
    // 0x4404ec: 0x0  nop
    ctx->pc = 0x4404ecu;
    // NOP
}
