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

// Function: sub_005CE618
// Address: 0x5ce618 - 0x5ceb20
void sub_005CE618_0x5ce618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CE618_0x5ce618");
#endif

    switch (ctx->pc) {
        case 0x5ce674u: goto label_5ce674;
        case 0x5ce698u: goto label_5ce698;
        case 0x5ce6a0u: goto label_5ce6a0;
        case 0x5ce70cu: goto label_5ce70c;
        case 0x5ce740u: goto label_5ce740;
        case 0x5ce748u: goto label_5ce748;
        case 0x5ce778u: goto label_5ce778;
        case 0x5ce788u: goto label_5ce788;
        case 0x5ce7b8u: goto label_5ce7b8;
        case 0x5ce7c0u: goto label_5ce7c0;
        case 0x5ce7ccu: goto label_5ce7cc;
        case 0x5ce7e4u: goto label_5ce7e4;
        case 0x5ce7f8u: goto label_5ce7f8;
        case 0x5ce804u: goto label_5ce804;
        case 0x5ce80cu: goto label_5ce80c;
        case 0x5ce824u: goto label_5ce824;
        case 0x5ce83cu: goto label_5ce83c;
        case 0x5ce854u: goto label_5ce854;
        case 0x5ce868u: goto label_5ce868;
        case 0x5ce87cu: goto label_5ce87c;
        case 0x5ce884u: goto label_5ce884;
        case 0x5ce898u: goto label_5ce898;
        case 0x5ce8b0u: goto label_5ce8b0;
        case 0x5ce8e0u: goto label_5ce8e0;
        case 0x5ce8e8u: goto label_5ce8e8;
        case 0x5ce8f0u: goto label_5ce8f0;
        case 0x5ce8f8u: goto label_5ce8f8;
        case 0x5ce900u: goto label_5ce900;
        case 0x5ce908u: goto label_5ce908;
        case 0x5ce910u: goto label_5ce910;
        case 0x5ce918u: goto label_5ce918;
        case 0x5ce930u: goto label_5ce930;
        case 0x5ce944u: goto label_5ce944;
        case 0x5ce954u: goto label_5ce954;
        case 0x5ce95cu: goto label_5ce95c;
        case 0x5ce964u: goto label_5ce964;
        case 0x5ce96cu: goto label_5ce96c;
        case 0x5ce974u: goto label_5ce974;
        case 0x5ce97cu: goto label_5ce97c;
        case 0x5ce984u: goto label_5ce984;
        case 0x5ce98cu: goto label_5ce98c;
        case 0x5ce998u: goto label_5ce998;
        case 0x5ce9a0u: goto label_5ce9a0;
        case 0x5ce9a8u: goto label_5ce9a8;
        case 0x5ce9b4u: goto label_5ce9b4;
        case 0x5ce9d0u: goto label_5ce9d0;
        case 0x5ce9e4u: goto label_5ce9e4;
        case 0x5ce9ecu: goto label_5ce9ec;
        case 0x5ce9f4u: goto label_5ce9f4;
        case 0x5ce9fcu: goto label_5ce9fc;
        case 0x5cea08u: goto label_5cea08;
        case 0x5cea38u: goto label_5cea38;
        case 0x5cea50u: goto label_5cea50;
        case 0x5cea6cu: goto label_5cea6c;
        case 0x5cea8cu: goto label_5cea8c;
        case 0x5ceaa4u: goto label_5ceaa4;
        case 0x5ceab0u: goto label_5ceab0;
        case 0x5ceab8u: goto label_5ceab8;
        case 0x5ceac0u: goto label_5ceac0;
        case 0x5cead4u: goto label_5cead4;
        case 0x5ceaf8u: goto label_5ceaf8;
        case 0x5ceb00u: goto label_5ceb00;
        case 0x5ceb08u: goto label_5ceb08;
        case 0x5ceb10u: goto label_5ceb10;
        default: break;
    }

    ctx->pc = 0x5ce618u;

label_5ce618:
    // 0x5ce618: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5ce618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ce61c: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5CE61Cu;
    {
        const bool branch_taken_0x5ce61c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ce61c) {
            ctx->pc = 0x5CE654u;
            goto label_5ce654;
        }
    }
    ctx->pc = 0x5CE624u;
    // 0x5ce624: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CE624u;
    {
        const bool branch_taken_0x5ce624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE624u;
        // 0x5ce628: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce624) {
            ctx->pc = 0x5CE654u;
            goto label_5ce654;
        }
    }
    ctx->pc = 0x5CE62Cu;
    // 0x5ce62c: 0x3c013ae8  lui         $at, 0x3AE8
    ctx->pc = 0x5ce62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15080 << 16));
    // 0x5ce630: 0x34214e74  ori         $at, $at, 0x4E74
    ctx->pc = 0x5ce630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20084);
    // 0x5ce634: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ce634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ce638: 0x3c013c11  lui         $at, 0x3C11
    ctx->pc = 0x5ce638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15377 << 16));
    // 0x5ce63c: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5ce63cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5ce640: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ce640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ce644: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x5ce644u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5ce648: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5ce648u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5ce64c: 0xe78150d4  swc1        $f1, 0x50D4($gp)
    ctx->pc = 0x5ce64cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20692), bits); }
    // 0x5ce650: 0xe78050d8  swc1        $f0, 0x50D8($gp)
    ctx->pc = 0x5ce650u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20696), bits); }
label_5ce654:
    // 0x5ce654: 0x3e00008  jr          $ra
    ctx->pc = 0x5CE654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CE654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CE65Cu;
    // 0x5ce65c: 0x0  nop
    ctx->pc = 0x5ce65cu;
    // NOP
    // 0x5ce660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ce660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ce664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ce664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ce668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ce668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ce66c: 0xc173986  jal         func_5CE618
    ctx->pc = 0x5CE66Cu;
    SET_GPR_U32(ctx, 31, 0x5CE674u);
    ctx->pc = 0x5CE670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE66Cu;
    // 0x5ce670: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CE618u;
    goto label_5ce618;
    ctx->pc = 0x5CE674u;
label_5ce674:
    // 0x5ce674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ce674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ce678: 0x3e00008  jr          $ra
    ctx->pc = 0x5CE678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CE67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE678u;
        // 0x5ce67c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CE678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CE680u;
    // 0x5ce680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ce680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ce684: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5ce684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5ce688: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5ce688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5ce68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ce68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ce690: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x5CE690u;
    SET_GPR_U32(ctx, 31, 0x5CE698u);
    ctx->pc = 0x5CE694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE690u;
    // 0x5ce694: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x5CE690u, 0x5CE698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE698u;
label_5ce698:
    // 0x5ce698: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5CE698u;
    SET_GPR_U32(ctx, 31, 0x5CE6A0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5CE698u, 0x5CE6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE6A0u;
label_5ce6a0:
    // 0x5ce6a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ce6a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce6a4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CE6A4u;
    {
        const bool branch_taken_0x5ce6a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6A4u;
        // 0x5ce6a8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6a4) {
            ctx->pc = 0x5CE6E8u;
            goto label_5ce6e8;
        }
    }
    ctx->pc = 0x5CE6ACu;
    // 0x5ce6ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5ce6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ce6b0: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5CE6B0u;
    {
        const bool branch_taken_0x5ce6b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6B0u;
        // 0x5ce6b4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6b0) {
            ctx->pc = 0x5CE6E8u;
            goto label_5ce6e8;
        }
    }
    ctx->pc = 0x5CE6B8u;
    // 0x5ce6b8: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CE6B8u;
    {
        const bool branch_taken_0x5ce6b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6B8u;
        // 0x5ce6bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6b8) {
            ctx->pc = 0x5CE6E8u;
            goto label_5ce6e8;
        }
    }
    ctx->pc = 0x5CE6C0u;
    // 0x5ce6c0: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CE6C0u;
    {
        const bool branch_taken_0x5ce6c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6C0u;
        // 0x5ce6c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6c0) {
            ctx->pc = 0x5CE6E8u;
            goto label_5ce6e8;
        }
    }
    ctx->pc = 0x5CE6C8u;
    // 0x5ce6c8: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CE6C8u;
    {
        const bool branch_taken_0x5ce6c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6C8u;
        // 0x5ce6cc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6c8) {
            ctx->pc = 0x5CE6E8u;
            goto label_5ce6e8;
        }
    }
    ctx->pc = 0x5CE6D0u;
    // 0x5ce6d0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CE6D0u;
    {
        const bool branch_taken_0x5ce6d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CE6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6D0u;
        // 0x5ce6d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6d0) {
            ctx->pc = 0x5CE6E8u;
            goto label_5ce6e8;
        }
    }
    ctx->pc = 0x5CE6D8u;
    // 0x5ce6d8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CE6D8u;
    {
        const bool branch_taken_0x5ce6d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6D8u;
        // 0x5ce6dc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6d8) {
            ctx->pc = 0x5CE6E8u;
            goto label_5ce6e8;
        }
    }
    ctx->pc = 0x5CE6E0u;
    // 0x5ce6e0: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CE6E0u;
    {
        const bool branch_taken_0x5ce6e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6E0u;
        // 0x5ce6e4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6e0) {
            ctx->pc = 0x5CE710u;
            goto label_5ce710;
        }
    }
    ctx->pc = 0x5CE6E8u;
label_5ce6e8:
    // 0x5ce6e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ce6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ce6ec: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x5ce6ecu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x5ce6f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CE6F0u;
    {
        const bool branch_taken_0x5ce6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE6F0u;
        // 0x5ce6f4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce6f0) {
            ctx->pc = 0x5CE710u;
            goto label_5ce710;
        }
    }
    ctx->pc = 0x5CE6F8u;
    // 0x5ce6f8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ce6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ce6fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce700: 0x24a5c4c0  addiu       $a1, $a1, -0x3B40
    ctx->pc = 0x5ce700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952128));
    // 0x5ce704: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CE704u;
    SET_GPR_U32(ctx, 31, 0x5CE70Cu);
    ctx->pc = 0x5CE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE704u;
    // 0x5ce708: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CE704u, 0x5CE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE70Cu;
label_5ce70c:
    // 0x5ce70c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5ce70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5ce710:
    // 0x5ce710: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CE710u;
    {
        const bool branch_taken_0x5ce710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE710u;
        // 0x5ce714: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce710) {
            ctx->pc = 0x5CE72Cu;
            goto label_5ce72c;
        }
    }
    ctx->pc = 0x5CE718u;
    // 0x5ce718: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CE718u;
    {
        const bool branch_taken_0x5ce718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE718u;
        // 0x5ce71c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce718) {
            ctx->pc = 0x5CE730u;
            goto label_5ce730;
        }
    }
    ctx->pc = 0x5CE720u;
    // 0x5ce720: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5ce720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5ce724: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5CE724u;
    {
        const bool branch_taken_0x5ce724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE724u;
        // 0x5ce728: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce724) {
            ctx->pc = 0x5CE750u;
            goto label_5ce750;
        }
    }
    ctx->pc = 0x5CE72Cu;
label_5ce72c:
    // 0x5ce72c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ce72cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5ce730:
    // 0x5ce730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce734: 0x24a5c4e8  addiu       $a1, $a1, -0x3B18
    ctx->pc = 0x5ce734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952168));
    // 0x5ce738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CE738u;
    SET_GPR_U32(ctx, 31, 0x5CE740u);
    ctx->pc = 0x5CE73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE738u;
    // 0x5ce73c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CE738u, 0x5CE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE740u;
label_5ce740:
    // 0x5ce740: 0xc175776  jal         func_5D5DD8
    ctx->pc = 0x5CE740u;
    SET_GPR_U32(ctx, 31, 0x5CE748u);
    ctx->pc = 0x5CE744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE740u;
    // 0x5ce744: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DD8u, 0x5CE740u, 0x5CE748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE748u;
label_5ce748:
    // 0x5ce748: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5CE748u;
    {
        const bool branch_taken_0x5ce748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE748u;
        // 0x5ce74c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce748) {
            ctx->pc = 0x5CE79Cu;
            goto label_5ce79c;
        }
    }
    ctx->pc = 0x5CE750u;
label_5ce750:
    // 0x5ce750: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CE750u;
    {
        const bool branch_taken_0x5ce750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE750u;
        // 0x5ce754: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce750) {
            ctx->pc = 0x5CE764u;
            goto label_5ce764;
        }
    }
    ctx->pc = 0x5CE758u;
    // 0x5ce758: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x5ce758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5ce75c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5CE75Cu;
    {
        const bool branch_taken_0x5ce75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE75Cu;
        // 0x5ce760: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce75c) {
            ctx->pc = 0x5CE770u;
            goto label_5ce770;
        }
    }
    ctx->pc = 0x5CE764u;
label_5ce764:
    // 0x5ce764: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CE764u;
    {
        const bool branch_taken_0x5ce764 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE764u;
        // 0x5ce768: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce764) {
            ctx->pc = 0x5CE780u;
            goto label_5ce780;
        }
    }
    ctx->pc = 0x5CE76Cu;
    // 0x5ce76c: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x5ce76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
label_5ce770:
    // 0x5ce770: 0xc175776  jal         func_5D5DD8
    ctx->pc = 0x5CE770u;
    SET_GPR_U32(ctx, 31, 0x5CE778u);
    ctx->pc = 0x5CE774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE770u;
    // 0x5ce774: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DD8u, 0x5CE770u, 0x5CE778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE778u;
label_5ce778:
    // 0x5ce778: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CE778u;
    {
        const bool branch_taken_0x5ce778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE778u;
        // 0x5ce77c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce778) {
            ctx->pc = 0x5CE79Cu;
            goto label_5ce79c;
        }
    }
    ctx->pc = 0x5CE780u;
label_5ce780:
    // 0x5ce780: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5CE780u;
    SET_GPR_U32(ctx, 31, 0x5CE788u);
    ctx->pc = 0x5CE784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE780u;
    // 0x5ce784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5CE780u, 0x5CE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE788u;
label_5ce788:
    // 0x5ce788: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ce788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ce78c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x5ce78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5ce790: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5ce790u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ce794: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5ce794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5ce798: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5ce798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5ce79c:
    // 0x5ce79c: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5CE79Cu;
    {
        const bool branch_taken_0x5ce79c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ce79c) {
            ctx->pc = 0x5CE7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE79Cu;
            // 0x5ce7a0: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE7D4u;
            goto label_5ce7d4;
        }
    }
    ctx->pc = 0x5CE7A4u;
    // 0x5ce7a4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x5ce7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5ce7a8: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x5ce7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5ce7ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5ce7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5ce7b0: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5CE7B0u;
    SET_GPR_U32(ctx, 31, 0x5CE7B8u);
    ctx->pc = 0x5CE7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE7B0u;
    // 0x5ce7b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5CE7B0u, 0x5CE7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE7B8u;
label_5ce7b8:
    // 0x5ce7b8: 0xc175710  jal         func_5D5C40
    ctx->pc = 0x5CE7B8u;
    SET_GPR_U32(ctx, 31, 0x5CE7C0u);
    ctx->pc = 0x5CE7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE7B8u;
    // 0x5ce7bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x5CE7B8u, 0x5CE7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE7C0u;
label_5ce7c0:
    // 0x5ce7c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce7c4: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5CE7C4u;
    SET_GPR_U32(ctx, 31, 0x5CE7CCu);
    ctx->pc = 0x5CE7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE7C4u;
    // 0x5ce7c8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5CE7C4u, 0x5CE7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE7CCu;
label_5ce7cc:
    // 0x5ce7cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5CE7CCu;
    {
        const bool branch_taken_0x5ce7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE7CCu;
        // 0x5ce7d0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce7cc) {
            ctx->pc = 0x5CE828u;
            goto label_5ce828;
        }
    }
    ctx->pc = 0x5CE7D4u;
label_5ce7d4:
    // 0x5ce7d4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x5ce7d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5ce7d8: 0x24a5c510  addiu       $a1, $a1, -0x3AF0
    ctx->pc = 0x5ce7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952208));
    // 0x5ce7dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CE7DCu;
    SET_GPR_U32(ctx, 31, 0x5CE7E4u);
    ctx->pc = 0x5CE7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE7DCu;
    // 0x5ce7e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CE7DCu, 0x5CE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE7E4u;
label_5ce7e4:
    // 0x5ce7e4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ce7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ce7e8: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x5ce7e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x5ce7ec: 0x24a5c538  addiu       $a1, $a1, -0x3AC8
    ctx->pc = 0x5ce7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952248));
    // 0x5ce7f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CE7F0u;
    SET_GPR_U32(ctx, 31, 0x5CE7F8u);
    ctx->pc = 0x5CE7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE7F0u;
    // 0x5ce7f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CE7F0u, 0x5CE7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE7F8u;
label_5ce7f8:
    // 0x5ce7f8: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x5ce7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5ce7fc: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5CE7FCu;
    SET_GPR_U32(ctx, 31, 0x5CE804u);
    ctx->pc = 0x5CE800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE7FCu;
    // 0x5ce800: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5CE7FCu, 0x5CE804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE804u;
label_5ce804:
    // 0x5ce804: 0xc175710  jal         func_5D5C40
    ctx->pc = 0x5CE804u;
    SET_GPR_U32(ctx, 31, 0x5CE80Cu);
    ctx->pc = 0x5CE808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE804u;
    // 0x5ce808: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x5CE804u, 0x5CE80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE80Cu;
label_5ce80c:
    // 0x5ce80c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5ce80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ce810: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CE810u;
    {
        const bool branch_taken_0x5ce810 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE810u;
        // 0x5ce814: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce810) {
            ctx->pc = 0x5CE828u;
            goto label_5ce828;
        }
    }
    ctx->pc = 0x5CE818u;
    // 0x5ce818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce81c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5CE81Cu;
    SET_GPR_U32(ctx, 31, 0x5CE824u);
    ctx->pc = 0x5CE820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE81Cu;
    // 0x5ce820: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5CE81Cu, 0x5CE824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE824u;
label_5ce824:
    // 0x5ce824: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5ce824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_5ce828:
    // 0x5ce828: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5ce828u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x5ce82c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CE82Cu;
    {
        const bool branch_taken_0x5ce82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE82Cu;
        // 0x5ce830: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce82c) {
            ctx->pc = 0x5CE840u;
            goto label_5ce840;
        }
    }
    ctx->pc = 0x5CE834u;
    // 0x5ce834: 0xc175e50  jal         func_5D7940
    ctx->pc = 0x5CE834u;
    SET_GPR_U32(ctx, 31, 0x5CE83Cu);
    ctx->pc = 0x5D7940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7940u, 0x5CE834u, 0x5CE83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE83Cu;
label_5ce83c:
    // 0x5ce83c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x5ce83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_5ce840:
    // 0x5ce840: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5ce840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x5ce844: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5CE844u;
    {
        const bool branch_taken_0x5ce844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ce844) {
            ctx->pc = 0x5CE87Cu;
            goto label_5ce87c;
        }
    }
    ctx->pc = 0x5CE84Cu;
    // 0x5ce84c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5CE84Cu;
    SET_GPR_U32(ctx, 31, 0x5CE854u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5CE84Cu, 0x5CE854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE854u;
label_5ce854:
    // 0x5ce854: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5ce854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ce858: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CE858u;
    {
        const bool branch_taken_0x5ce858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5ce858) {
            ctx->pc = 0x5CE874u;
            goto label_5ce874;
        }
    }
    ctx->pc = 0x5CE860u;
    // 0x5ce860: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5CE860u;
    SET_GPR_U32(ctx, 31, 0x5CE868u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5CE860u, 0x5CE868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE868u;
label_5ce868:
    // 0x5ce868: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ce868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ce86c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CE86Cu;
    {
        const bool branch_taken_0x5ce86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5ce86c) {
            ctx->pc = 0x5CE87Cu;
            goto label_5ce87c;
        }
    }
    ctx->pc = 0x5CE874u;
label_5ce874:
    // 0x5ce874: 0xc175e5a  jal         func_5D7968
    ctx->pc = 0x5CE874u;
    SET_GPR_U32(ctx, 31, 0x5CE87Cu);
    ctx->pc = 0x5D7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7968u, 0x5CE874u, 0x5CE87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE87Cu;
label_5ce87c:
    // 0x5ce87c: 0xc170ddc  jal         func_5C3770
    ctx->pc = 0x5CE87Cu;
    SET_GPR_U32(ctx, 31, 0x5CE884u);
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x5CE87Cu, 0x5CE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE884u;
label_5ce884:
    // 0x5ce884: 0x93829981  lbu         $v0, -0x667F($gp)
    ctx->pc = 0x5ce884u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941057)));
    // 0x5ce888: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CE888u;
    {
        const bool branch_taken_0x5ce888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE888u;
        // 0x5ce88c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce888) {
            ctx->pc = 0x5CE8A0u;
            goto label_5ce8a0;
        }
    }
    ctx->pc = 0x5CE890u;
    // 0x5ce890: 0xc12538a  jal         func_494E28
    ctx->pc = 0x5CE890u;
    SET_GPR_U32(ctx, 31, 0x5CE898u);
    ctx->pc = 0x494E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494E28u, 0x5CE890u, 0x5CE898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE898u;
label_5ce898:
    // 0x5ce898: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ce898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ce89c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5ce89cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5ce8a0:
    // 0x5ce8a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CE8A0u;
    {
        const bool branch_taken_0x5ce8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE8A0u;
        // 0x5ce8a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce8a0) {
            ctx->pc = 0x5CE8B8u;
            goto label_5ce8b8;
        }
    }
    ctx->pc = 0x5CE8A8u;
    // 0x5ce8a8: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5CE8A8u;
    SET_GPR_U32(ctx, 31, 0x5CE8B0u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5CE8A8u, 0x5CE8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE8B0u;
label_5ce8b0:
    // 0x5ce8b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CE8B0u;
    {
        const bool branch_taken_0x5ce8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE8B0u;
        // 0x5ce8b4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce8b0) {
            ctx->pc = 0x5CE8BCu;
            goto label_5ce8bc;
        }
    }
    ctx->pc = 0x5CE8B8u;
label_5ce8b8:
    // 0x5ce8b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ce8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ce8bc:
    // 0x5ce8bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CE8BCu;
    {
        const bool branch_taken_0x5ce8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE8BCu;
        // 0x5ce8c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce8bc) {
            ctx->pc = 0x5CE8D4u;
            goto label_5ce8d4;
        }
    }
    ctx->pc = 0x5CE8C4u;
    // 0x5ce8c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ce8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ce8c8: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x5ce8c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x5ce8cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CE8CCu;
    {
        const bool branch_taken_0x5ce8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE8CCu;
        // 0x5ce8d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce8cc) {
            ctx->pc = 0x5CE8D8u;
            goto label_5ce8d8;
        }
    }
    ctx->pc = 0x5CE8D4u;
label_5ce8d4:
    // 0x5ce8d4: 0xa3829980  sb          $v0, -0x6680($gp)
    ctx->pc = 0x5ce8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941056), (uint8_t)GPR_U32(ctx, 2));
label_5ce8d8:
    // 0x5ce8d8: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x5CE8D8u;
    SET_GPR_U32(ctx, 31, 0x5CE8E0u);
    ctx->pc = 0x5CE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE8D8u;
    // 0x5ce8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x5CE8D8u, 0x5CE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE8E0u;
label_5ce8e0:
    // 0x5ce8e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CE8E0u;
    SET_GPR_U32(ctx, 31, 0x5CE8E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CE8E0u, 0x5CE8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE8E8u;
label_5ce8e8:
    // 0x5ce8e8: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x5CE8E8u;
    SET_GPR_U32(ctx, 31, 0x5CE8F0u);
    ctx->pc = 0x5CE8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE8E8u;
    // 0x5ce8ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x5CE8E8u, 0x5CE8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE8F0u;
label_5ce8f0:
    // 0x5ce8f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5CE8F0u;
    SET_GPR_U32(ctx, 31, 0x5CE8F8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5CE8F0u, 0x5CE8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE8F8u;
label_5ce8f8:
    // 0x5ce8f8: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x5CE8F8u;
    SET_GPR_U32(ctx, 31, 0x5CE900u);
    ctx->pc = 0x5CE8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE8F8u;
    // 0x5ce8fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x5CE8F8u, 0x5CE900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE900u;
label_5ce900:
    // 0x5ce900: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x5CE900u;
    SET_GPR_U32(ctx, 31, 0x5CE908u);
    ctx->pc = 0x5CE904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE900u;
    // 0x5ce904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x5CE900u, 0x5CE908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE908u;
label_5ce908:
    // 0x5ce908: 0xc153bdc  jal         func_54EF70
    ctx->pc = 0x5CE908u;
    SET_GPR_U32(ctx, 31, 0x5CE910u);
    ctx->pc = 0x54EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF70u, 0x5CE908u, 0x5CE910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE910u;
label_5ce910:
    // 0x5ce910: 0xc158666  jal         func_561998
    ctx->pc = 0x5CE910u;
    SET_GPR_U32(ctx, 31, 0x5CE918u);
    ctx->pc = 0x561998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561998u, 0x5CE910u, 0x5CE918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE918u;
label_5ce918:
    // 0x5ce918: 0x93829981  lbu         $v0, -0x667F($gp)
    ctx->pc = 0x5ce918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941057)));
    // 0x5ce91c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CE91Cu;
    {
        const bool branch_taken_0x5ce91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ce91c) {
            ctx->pc = 0x5CE93Cu;
            goto label_5ce93c;
        }
    }
    ctx->pc = 0x5CE924u;
    // 0x5ce924: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5ce924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ce928: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5CE928u;
    SET_GPR_U32(ctx, 31, 0x5CE930u);
    ctx->pc = 0x5CE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE928u;
    // 0x5ce92c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5CE928u, 0x5CE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE930u;
label_5ce930:
    // 0x5ce930: 0x93829981  lbu         $v0, -0x667F($gp)
    ctx->pc = 0x5ce930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941057)));
    // 0x5ce934: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x5CE934u;
    {
        const bool branch_taken_0x5ce934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ce934) {
            ctx->pc = 0x5CE938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE934u;
            // 0x5ce938: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE9ACu;
            goto label_5ce9ac;
        }
    }
    ctx->pc = 0x5CE93Cu;
label_5ce93c:
    // 0x5ce93c: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5CE93Cu;
    SET_GPR_U32(ctx, 31, 0x5CE944u);
    ctx->pc = 0x5CE940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE93Cu;
    // 0x5ce940: 0x2404032b  addiu       $a0, $zero, 0x32B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 811));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5CE93Cu, 0x5CE944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE944u;
label_5ce944:
    // 0x5ce944: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ce944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ce948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce94c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CE94Cu;
    SET_GPR_U32(ctx, 31, 0x5CE954u);
    ctx->pc = 0x5CE950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE94Cu;
    // 0x5ce950: 0x24a5c560  addiu       $a1, $a1, -0x3AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CE94Cu, 0x5CE954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE954u;
label_5ce954:
    // 0x5ce954: 0xc1992c4  jal         func_664B10
    ctx->pc = 0x5CE954u;
    SET_GPR_U32(ctx, 31, 0x5CE95Cu);
    ctx->pc = 0x664B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664B10u, 0x5CE954u, 0x5CE95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE95Cu;
label_5ce95c:
    // 0x5ce95c: 0xc123396  jal         func_48CE58
    ctx->pc = 0x5CE95Cu;
    SET_GPR_U32(ctx, 31, 0x5CE964u);
    ctx->pc = 0x5CE960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE95Cu;
    // 0x5ce960: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE58u, 0x5CE95Cu, 0x5CE964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE964u;
label_5ce964:
    // 0x5ce964: 0xc1670ee  jal         func_59C3B8
    ctx->pc = 0x5CE964u;
    SET_GPR_U32(ctx, 31, 0x5CE96Cu);
    ctx->pc = 0x59C3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C3B8u, 0x5CE964u, 0x5CE96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE96Cu;
label_5ce96c:
    // 0x5ce96c: 0xc1a003a  jal         func_6800E8
    ctx->pc = 0x5CE96Cu;
    SET_GPR_U32(ctx, 31, 0x5CE974u);
    ctx->pc = 0x6800E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E8u, 0x5CE96Cu, 0x5CE974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE974u;
label_5ce974:
    // 0x5ce974: 0xc1a09a4  jal         func_682690
    ctx->pc = 0x5CE974u;
    SET_GPR_U32(ctx, 31, 0x5CE97Cu);
    ctx->pc = 0x682690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682690u, 0x5CE974u, 0x5CE97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE97Cu;
label_5ce97c:
    // 0x5ce97c: 0xc1a099c  jal         func_682670
    ctx->pc = 0x5CE97Cu;
    SET_GPR_U32(ctx, 31, 0x5CE984u);
    ctx->pc = 0x682670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682670u, 0x5CE97Cu, 0x5CE984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE984u;
label_5ce984:
    // 0x5ce984: 0xc1bae40  jal         func_6EB900
    ctx->pc = 0x5CE984u;
    SET_GPR_U32(ctx, 31, 0x5CE98Cu);
    ctx->pc = 0x6EB900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB900u, 0x5CE984u, 0x5CE98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE98Cu;
label_5ce98c:
    // 0x5ce98c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce990: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x5CE990u;
    SET_GPR_U32(ctx, 31, 0x5CE998u);
    ctx->pc = 0x5CE994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE990u;
    // 0x5ce994: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x5CE990u, 0x5CE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE998u;
label_5ce998:
    // 0x5ce998: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5CE998u;
    SET_GPR_U32(ctx, 31, 0x5CE9A0u);
    ctx->pc = 0x5CE99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE998u;
    // 0x5ce99c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5CE998u, 0x5CE9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9A0u;
label_5ce9a0:
    // 0x5ce9a0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5CE9A0u;
    SET_GPR_U32(ctx, 31, 0x5CE9A8u);
    ctx->pc = 0x5CE9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE9A0u;
    // 0x5ce9a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5CE9A0u, 0x5CE9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9A8u;
label_5ce9a8:
    // 0x5ce9a8: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x5ce9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
label_5ce9ac:
    // 0x5ce9ac: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x5CE9ACu;
    SET_GPR_U32(ctx, 31, 0x5CE9B4u);
    ctx->pc = 0x5CE9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE9ACu;
    // 0x5ce9b0: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x5CE9ACu, 0x5CE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9B4u;
label_5ce9b4:
    // 0x5ce9b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CE9B4u;
    {
        const bool branch_taken_0x5ce9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE9B4u;
        // 0x5ce9b8: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce9b4) {
            ctx->pc = 0x5CE9D0u;
            goto label_5ce9d0;
        }
    }
    ctx->pc = 0x5CE9BCu;
    // 0x5ce9bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ce9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ce9c0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5ce9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ce9c4: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x5ce9c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x5ce9c8: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5CE9C8u;
    SET_GPR_U32(ctx, 31, 0x5CE9D0u);
    ctx->pc = 0x5CE9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE9C8u;
    // 0x5ce9cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5CE9C8u, 0x5CE9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9D0u;
label_5ce9d0:
    // 0x5ce9d0: 0x93829981  lbu         $v0, -0x667F($gp)
    ctx->pc = 0x5ce9d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941057)));
    // 0x5ce9d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CE9D4u;
    {
        const bool branch_taken_0x5ce9d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ce9d4) {
            ctx->pc = 0x5CE9ECu;
            goto label_5ce9ec;
        }
    }
    ctx->pc = 0x5CE9DCu;
    // 0x5ce9dc: 0xc1d3a28  jal         func_74E8A0
    ctx->pc = 0x5CE9DCu;
    SET_GPR_U32(ctx, 31, 0x5CE9E4u);
    ctx->pc = 0x74E8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8A0u, 0x5CE9DCu, 0x5CE9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9E4u;
label_5ce9e4:
    // 0x5ce9e4: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x5CE9E4u;
    SET_GPR_U32(ctx, 31, 0x5CE9ECu);
    ctx->pc = 0x5CE9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE9E4u;
    // 0x5ce9e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x5CE9E4u, 0x5CE9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9ECu;
label_5ce9ec:
    // 0x5ce9ec: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x5CE9ECu;
    SET_GPR_U32(ctx, 31, 0x5CE9F4u);
    ctx->pc = 0x5CE9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE9ECu;
    // 0x5ce9f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x5CE9ECu, 0x5CE9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9F4u;
label_5ce9f4:
    // 0x5ce9f4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5CE9F4u;
    SET_GPR_U32(ctx, 31, 0x5CE9FCu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5CE9F4u, 0x5CE9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE9FCu;
label_5ce9fc:
    // 0x5ce9fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5ce9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cea00: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5CEA00u;
    SET_GPR_U32(ctx, 31, 0x5CEA08u);
    ctx->pc = 0x5CEA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEA00u;
    // 0x5cea04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5CEA00u, 0x5CEA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA08u;
label_5cea08:
    // 0x5cea08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5cea08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cea0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cea0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cea10: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA10u;
        // 0x5cea14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEA18u;
    // 0x5cea18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5cea18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5cea1c: 0x93829980  lbu         $v0, -0x6680($gp)
    ctx->pc = 0x5cea1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941056)));
    // 0x5cea20: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5cea20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5cea24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cea24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cea28: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5CEA28u;
    {
        const bool branch_taken_0x5cea28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA28u;
        // 0x5cea2c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea28) {
            ctx->pc = 0x5CEAB8u;
            goto label_5ceab8;
        }
    }
    ctx->pc = 0x5CEA30u;
    // 0x5cea30: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x5CEA30u;
    SET_GPR_U32(ctx, 31, 0x5CEA38u);
    ctx->pc = 0x5CEA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEA30u;
    // 0x5cea34: 0xa3809980  sb          $zero, -0x6680($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941056), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x5CEA30u, 0x5CEA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA38u;
label_5cea38:
    // 0x5cea38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5cea38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5cea3c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5cea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5cea40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CEA40u;
    {
        const bool branch_taken_0x5cea40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA40u;
        // 0x5cea44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea40) {
            ctx->pc = 0x5CEA58u;
            goto label_5cea58;
        }
    }
    ctx->pc = 0x5CEA48u;
    // 0x5cea48: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5CEA48u;
    SET_GPR_U32(ctx, 31, 0x5CEA50u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5CEA48u, 0x5CEA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA50u;
label_5cea50:
    // 0x5cea50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CEA50u;
    {
        const bool branch_taken_0x5cea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA50u;
        // 0x5cea54: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea50) {
            ctx->pc = 0x5CEA5Cu;
            goto label_5cea5c;
        }
    }
    ctx->pc = 0x5CEA58u;
label_5cea58:
    // 0x5cea58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5cea58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5cea5c:
    // 0x5cea5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CEA5Cu;
    {
        const bool branch_taken_0x5cea5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA5Cu;
        // 0x5cea60: 0x938209c4  lbu         $v0, 0x9C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea5c) {
            ctx->pc = 0x5CEA7Cu;
            goto label_5cea7c;
        }
    }
    ctx->pc = 0x5CEA64u;
    // 0x5cea64: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5CEA64u;
    SET_GPR_U32(ctx, 31, 0x5CEA6Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5CEA64u, 0x5CEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA6Cu;
label_5cea6c:
    // 0x5cea6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cea6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cea70: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x5cea70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5cea74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CEA74u;
    {
        const bool branch_taken_0x5cea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA74u;
        // 0x5cea78: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea74) {
            ctx->pc = 0x5CEA98u;
            goto label_5cea98;
        }
    }
    ctx->pc = 0x5CEA7Cu;
label_5cea7c:
    // 0x5cea7c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5CEA7Cu;
    {
        const bool branch_taken_0x5cea7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA7Cu;
        // 0x5cea80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea7c) {
            ctx->pc = 0x5CEAD8u;
            goto label_5cead8;
        }
    }
    ctx->pc = 0x5CEA84u;
    // 0x5cea84: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5CEA84u;
    SET_GPR_U32(ctx, 31, 0x5CEA8Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5CEA84u, 0x5CEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA8Cu;
label_5cea8c:
    // 0x5cea8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cea8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cea90: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5cea90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5cea94: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5cea94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5cea98:
    // 0x5cea98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cea98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cea9c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5CEA9Cu;
    SET_GPR_U32(ctx, 31, 0x5CEAA4u);
    ctx->pc = 0x5CEAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEA9Cu;
    // 0x5ceaa0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5CEA9Cu, 0x5CEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAA4u;
label_5ceaa4:
    // 0x5ceaa4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5CEAA4u;
    {
        const bool branch_taken_0x5ceaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEAA4u;
        // 0x5ceaa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceaa4) {
            ctx->pc = 0x5CEAD8u;
            goto label_5cead8;
        }
    }
    ctx->pc = 0x5CEAACu;
    // 0x5ceaac: 0x0  nop
    ctx->pc = 0x5ceaacu;
    // NOP
label_5ceab0:
    // 0x5ceab0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5CEAB0u;
    SET_GPR_U32(ctx, 31, 0x5CEAB8u);
    ctx->pc = 0x5CEAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEAB0u;
    // 0x5ceab4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5CEAB0u, 0x5CEAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAB8u;
label_5ceab8:
    // 0x5ceab8: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x5CEAB8u;
    SET_GPR_U32(ctx, 31, 0x5CEAC0u);
    ctx->pc = 0x5CEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEAB8u;
    // 0x5ceabc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x5CEAB8u, 0x5CEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAC0u;
label_5ceac0:
    // 0x5ceac0: 0x0  nop
    ctx->pc = 0x5ceac0u;
    // NOP
    // 0x5ceac4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5CEAC4u;
    {
        const bool branch_taken_0x5ceac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEAC4u;
        // 0x5ceac8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceac4) {
            ctx->pc = 0x5CEAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ceab0;
        }
    }
    ctx->pc = 0x5CEACCu;
    // 0x5ceacc: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5CEACCu;
    SET_GPR_U32(ctx, 31, 0x5CEAD4u);
    ctx->pc = 0x5CEAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEACCu;
    // 0x5cead0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5CEACCu, 0x5CEAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAD4u;
label_5cead4:
    // 0x5cead4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cead4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5cead8:
    // 0x5cead8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5cead8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ceadc: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEADCu;
        // 0x5ceae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEAE4u;
    // 0x5ceae4: 0x0  nop
    ctx->pc = 0x5ceae4u;
    // NOP
    // 0x5ceae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ceae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ceaec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ceaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ceaf0: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x5CEAF0u;
    SET_GPR_U32(ctx, 31, 0x5CEAF8u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x5CEAF0u, 0x5CEAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAF8u;
label_5ceaf8:
    // 0x5ceaf8: 0xc14af26  jal         func_52BC98
    ctx->pc = 0x5CEAF8u;
    SET_GPR_U32(ctx, 31, 0x5CEB00u);
    ctx->pc = 0x52BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC98u, 0x5CEAF8u, 0x5CEB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEB00u;
label_5ceb00:
    // 0x5ceb00: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x5CEB00u;
    SET_GPR_U32(ctx, 31, 0x5CEB08u);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x5CEB00u, 0x5CEB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEB08u;
label_5ceb08:
    // 0x5ceb08: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x5CEB08u;
    SET_GPR_U32(ctx, 31, 0x5CEB10u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x5CEB08u, 0x5CEB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEB10u;
label_5ceb10:
    // 0x5ceb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ceb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ceb14: 0xa3809981  sb          $zero, -0x667F($gp)
    ctx->pc = 0x5ceb14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941057), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ceb18: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEB18u;
        // 0x5ceb1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEB20u;
}
