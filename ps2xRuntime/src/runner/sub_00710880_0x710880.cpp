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

// Function: sub_00710880
// Address: 0x710880 - 0x710978
void sub_00710880_0x710880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710880_0x710880");
#endif

    switch (ctx->pc) {
        case 0x7108f4u: goto label_7108f4;
        case 0x710904u: goto label_710904;
        case 0x710914u: goto label_710914;
        case 0x710938u: goto label_710938;
        case 0x710948u: goto label_710948;
        case 0x710954u: goto label_710954;
        case 0x710964u: goto label_710964;
        default: break;
    }

    ctx->pc = 0x710880u;

    // 0x710880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x710880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x710884: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x710884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x710888: 0x8ca52bd4  lw          $a1, 0x2BD4($a1)
    ctx->pc = 0x710888u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912BD4u));
    // 0x71088c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71088cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x710890: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x710890u;
    {
        const bool branch_taken_0x710890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x710894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710890u;
        // 0x710894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710890) {
            ctx->pc = 0x710964u;
            goto label_710964;
        }
    }
    ctx->pc = 0x710898u;
    // 0x710898: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x71089c: 0x8c422bd0  lw          $v0, 0x2BD0($v0)
    ctx->pc = 0x71089cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD0u));
    // 0x7108a0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7108A0u;
    {
        const bool branch_taken_0x7108a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7108A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7108A0u;
        // 0x7108a4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7108a0) {
            ctx->pc = 0x710964u;
            goto label_710964;
        }
    }
    ctx->pc = 0x7108A8u;
    // 0x7108a8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7108a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7108ac: 0x8c438738  lw          $v1, -0x78C8($v0)
    ctx->pc = 0x7108acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936376)));
    // 0x7108b0: 0x1464002c  bne         $v1, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7108B0u;
    {
        const bool branch_taken_0x7108b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7108B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7108B0u;
        // 0x7108b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7108b0) {
            ctx->pc = 0x710964u;
            goto label_710964;
        }
    }
    ctx->pc = 0x7108B8u;
    // 0x7108b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7108b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7108bc: 0x8c422bcc  lw          $v0, 0x2BCC($v0)
    ctx->pc = 0x7108bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BCCu));
    // 0x7108c0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7108c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7108c4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7108c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7108c8: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x7108c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7108cc: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7108CCu;
    {
        const bool branch_taken_0x7108cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7108D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7108CCu;
        // 0x7108d0: 0x9382cbd4  lbu         $v0, -0x342C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953940)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7108cc) {
            ctx->pc = 0x71091Cu;
            goto label_71091c;
        }
    }
    ctx->pc = 0x7108D4u;
    // 0x7108d4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7108D4u;
    {
        const bool branch_taken_0x7108d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7108D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7108D4u;
        // 0x7108d8: 0x9382cbcc  lbu         $v0, -0x3434($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7108d4) {
            ctx->pc = 0x710964u;
            goto label_710964;
        }
    }
    ctx->pc = 0x7108DCu;
    // 0x7108dc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7108DCu;
    {
        const bool branch_taken_0x7108dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7108E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7108DCu;
        // 0x7108e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7108dc) {
            ctx->pc = 0x7108E8u;
            goto label_7108e8;
        }
    }
    ctx->pc = 0x7108E4u;
    // 0x7108e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7108e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7108e8:
    // 0x7108e8: 0xae028738  sw          $v0, -0x78C8($s0)
    ctx->pc = 0x7108e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294936376), GPR_U32(ctx, 2));
    // 0x7108ec: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7108ECu;
    SET_GPR_U32(ctx, 31, 0x7108F4u);
    ctx->pc = 0x7108F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7108ECu;
    // 0x7108f0: 0xa380cbcc  sb          $zero, -0x3434($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7108ECu, 0x7108F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7108F4u;
label_7108f4:
    // 0x7108f4: 0x26038738  addiu       $v1, $s0, -0x78C8
    ctx->pc = 0x7108f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936376));
    // 0x7108f8: 0x240400ae  addiu       $a0, $zero, 0xAE
    ctx->pc = 0x7108f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x7108fc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x7108FCu;
    SET_GPR_U32(ctx, 31, 0x710904u);
    ctx->pc = 0x710900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7108FCu;
    // 0x710900: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x7108FCu, 0x710904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710904u;
label_710904:
    // 0x710904: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x710904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710908: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x710908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x71090c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x71090Cu;
    SET_GPR_U32(ctx, 31, 0x710914u);
    ctx->pc = 0x710910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71090Cu;
    // 0x710910: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x71090Cu, 0x710914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710914u;
label_710914:
    // 0x710914: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x710914u;
    {
        const bool branch_taken_0x710914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710914u;
        // 0x710918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710914) {
            ctx->pc = 0x710968u;
            goto label_710968;
        }
    }
    ctx->pc = 0x71091Cu;
label_71091c:
    // 0x71091c: 0x9382cbcc  lbu         $v0, -0x3434($gp)
    ctx->pc = 0x71091cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
    // 0x710920: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x710920u;
    {
        const bool branch_taken_0x710920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710920u;
        // 0x710924: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710920) {
            ctx->pc = 0x71092Cu;
            goto label_71092c;
        }
    }
    ctx->pc = 0x710928u;
    // 0x710928: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x710928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71092c:
    // 0x71092c: 0xae028738  sw          $v0, -0x78C8($s0)
    ctx->pc = 0x71092cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294936376), GPR_U32(ctx, 2));
    // 0x710930: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710930u;
    SET_GPR_U32(ctx, 31, 0x710938u);
    ctx->pc = 0x710934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710930u;
    // 0x710934: 0xa380cbcc  sb          $zero, -0x3434($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710930u, 0x710938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710938u;
label_710938:
    // 0x710938: 0x26038738  addiu       $v1, $s0, -0x78C8
    ctx->pc = 0x710938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936376));
    // 0x71093c: 0x240400ae  addiu       $a0, $zero, 0xAE
    ctx->pc = 0x71093cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x710940: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x710940u;
    SET_GPR_U32(ctx, 31, 0x710948u);
    ctx->pc = 0x710944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710940u;
    // 0x710944: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x710940u, 0x710948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710948u;
label_710948:
    // 0x710948: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x710948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x71094c: 0xc1c5790  jal         func_715E40
    ctx->pc = 0x71094Cu;
    SET_GPR_U32(ctx, 31, 0x710954u);
    ctx->pc = 0x710950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71094Cu;
    // 0x710950: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715E40u, 0x71094Cu, 0x710954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710954u;
label_710954:
    // 0x710954: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x710954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x710958: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x710958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x71095c: 0xc1d3308  jal         func_74CC20
    ctx->pc = 0x71095Cu;
    SET_GPR_U32(ctx, 31, 0x710964u);
    ctx->pc = 0x710960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71095Cu;
    // 0x710960: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC20u, 0x71095Cu, 0x710964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710964u;
label_710964:
    // 0x710964: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x710964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_710968:
    // 0x710968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71096c: 0x3e00008  jr          $ra
    ctx->pc = 0x71096Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71096Cu;
        // 0x710970: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71096Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710974u;
    // 0x710974: 0x0  nop
    ctx->pc = 0x710974u;
    // NOP
}
