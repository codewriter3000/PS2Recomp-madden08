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

// Function: sub_00407638
// Address: 0x407638 - 0x407760
void sub_00407638_0x407638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00407638_0x407638");
#endif

    switch (ctx->pc) {
        case 0x407678u: goto label_407678;
        case 0x407688u: goto label_407688;
        case 0x407698u: goto label_407698;
        case 0x4076a4u: goto label_4076a4;
        case 0x4076e4u: goto label_4076e4;
        case 0x4076fcu: goto label_4076fc;
        case 0x40770cu: goto label_40770c;
        default: break;
    }

    ctx->pc = 0x407638u;

    // 0x407638: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x407638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x40763c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x40763cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x407640: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x407640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x407644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x407644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407648: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x407648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x40764c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x40764cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407650: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x407650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x407654: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x407654u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407658: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x407658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x40765c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40765cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407660: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x407660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x407664: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x407664u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407668: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x407668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x40766c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x40766cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x407670: 0xc102458  jal         func_409160
    ctx->pc = 0x407670u;
    SET_GPR_U32(ctx, 31, 0x407678u);
    ctx->pc = 0x407674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407670u;
    // 0x407674: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409160u, 0x407670u, 0x407678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407678u;
label_407678:
    // 0x407678: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x407678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40767c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x40767cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407680: 0xc102466  jal         func_409198
    ctx->pc = 0x407680u;
    SET_GPR_U32(ctx, 31, 0x407688u);
    ctx->pc = 0x407684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407680u;
    // 0x407684: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409198u, 0x407680u, 0x407688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407688u;
label_407688:
    // 0x407688: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x407688u;
    {
        const bool branch_taken_0x407688 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407688u;
        // 0x40768c: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407688) {
            ctx->pc = 0x4076ECu;
            goto label_4076ec;
        }
    }
    ctx->pc = 0x407690u;
    // 0x407690: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x407690u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    // 0x407694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_407698:
    // 0x407698: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x407698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x40769c: 0xc101d78  jal         func_4075E0
    ctx->pc = 0x40769Cu;
    SET_GPR_U32(ctx, 31, 0x4076A4u);
    ctx->pc = 0x4076A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40769Cu;
    // 0x4076a0: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4075E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4075E0u, 0x40769Cu, 0x4076A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4076A4u;
label_4076a4:
    // 0x4076a4: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x4076a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4076a8: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4076A8u;
    {
        const bool branch_taken_0x4076a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4076ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4076A8u;
        // 0x4076ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4076a8) {
            ctx->pc = 0x4076ECu;
            goto label_4076ec;
        }
    }
    ctx->pc = 0x4076B0u;
    // 0x4076b0: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x4076b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4076b4: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x4076B4u;
    {
        const bool branch_taken_0x4076b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4076B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4076B4u;
        // 0x4076b8: 0x8e8250e4  lw          $v0, 0x50E4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4076b4) {
            ctx->pc = 0x4076ECu;
            goto label_4076ec;
        }
    }
    ctx->pc = 0x4076BCu;
    // 0x4076bc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x4076bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4076c0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4076C0u;
    {
        const bool branch_taken_0x4076c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4076C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4076C0u;
        // 0x4076c4: 0x8e6250e8  lw          $v0, 0x50E8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4076c0) {
            ctx->pc = 0x4076E4u;
            goto label_4076e4;
        }
    }
    ctx->pc = 0x4076C8u;
    // 0x4076c8: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x4076c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4076cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4076CCu;
    {
        const bool branch_taken_0x4076cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4076D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4076CCu;
        // 0x4076d0: 0xa6102a  slt         $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4076cc) {
            ctx->pc = 0x4076E4u;
            goto label_4076e4;
        }
    }
    ctx->pc = 0x4076D4u;
    // 0x4076d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4076D4u;
    {
        const bool branch_taken_0x4076d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4076D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4076D4u;
        // 0x4076d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4076d4) {
            ctx->pc = 0x4076E4u;
            goto label_4076e4;
        }
    }
    ctx->pc = 0x4076DCu;
    // 0x4076dc: 0xc102466  jal         func_409198
    ctx->pc = 0x4076DCu;
    SET_GPR_U32(ctx, 31, 0x4076E4u);
    ctx->pc = 0x4076E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4076DCu;
    // 0x4076e0: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409198u, 0x4076DCu, 0x4076E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4076E4u;
label_4076e4:
    // 0x4076e4: 0x1600ffec  bnez        $s0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4076E4u;
    {
        const bool branch_taken_0x4076e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4076E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4076E4u;
        // 0x4076e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4076e4) {
            ctx->pc = 0x407698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_407698;
        }
    }
    ctx->pc = 0x4076ECu;
label_4076ec:
    // 0x4076ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4076ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4076f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4076f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4076f4: 0xc102466  jal         func_409198
    ctx->pc = 0x4076F4u;
    SET_GPR_U32(ctx, 31, 0x4076FCu);
    ctx->pc = 0x4076F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4076F4u;
    // 0x4076f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409198u, 0x4076F4u, 0x4076FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4076FCu;
label_4076fc:
    // 0x4076fc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4076fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407700: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x407700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407704: 0xc1024aa  jal         func_4092A8
    ctx->pc = 0x407704u;
    SET_GPR_U32(ctx, 31, 0x40770Cu);
    ctx->pc = 0x407708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407704u;
    // 0x407708: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4092A8u, 0x407704u, 0x40770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40770Cu;
label_40770c:
    // 0x40770c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x40770cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x407710: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x407710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x407714: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x407714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x407718: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x407718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x40771c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x40771cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x407720: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x407720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x407724: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x407724u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x407728: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x407728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40772c: 0x3e00008  jr          $ra
    ctx->pc = 0x40772Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40772Cu;
        // 0x407730: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40772Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407734u;
    // 0x407734: 0x0  nop
    ctx->pc = 0x407734u;
    // NOP
    // 0x407738: 0x0  nop
    ctx->pc = 0x407738u;
    // NOP
    // 0x40773c: 0x0  nop
    ctx->pc = 0x40773cu;
    // NOP
    // 0x407740: 0x0  nop
    ctx->pc = 0x407740u;
    // NOP
    // 0x407744: 0x0  nop
    ctx->pc = 0x407744u;
    // NOP
    // 0x407748: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x407748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x40774c: 0x0  nop
    ctx->pc = 0x40774cu;
    // NOP
    // 0x407750: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x407750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x407754: 0x0  nop
    ctx->pc = 0x407754u;
    // NOP
    // 0x407758: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x407758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x40775c: 0x0  nop
    ctx->pc = 0x40775cu;
    // NOP
}
