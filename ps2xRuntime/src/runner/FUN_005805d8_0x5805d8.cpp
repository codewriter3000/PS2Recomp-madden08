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

// Function: FUN_005805d8
// Address: 0x5805d8 - 0x5806f8
void FUN_005805d8_0x5805d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005805d8_0x5805d8");
#endif

    switch (ctx->pc) {
        case 0x580608u: goto label_580608;
        case 0x580618u: goto label_580618;
        case 0x580624u: goto label_580624;
        case 0x58062cu: goto label_58062c;
        case 0x580640u: goto label_580640;
        case 0x580648u: goto label_580648;
        case 0x5806a0u: goto label_5806a0;
        case 0x5806b4u: goto label_5806b4;
        default: break;
    }

    ctx->pc = 0x5805d8u;

    // 0x5805d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5805d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5805dc: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x5805dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5805e0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5805e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5805e4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5805e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5805e8: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x5805e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5805ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5805ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5805f0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5805f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5805f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5805f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5805f8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5805f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5805fc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5805fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x580600: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x580600u;
    SET_GPR_U32(ctx, 31, 0x580608u);
    ctx->pc = 0x580604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580600u;
    // 0x580604: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x580600u, 0x580608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580608u;
label_580608:
    // 0x580608: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x580608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x58060c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x58060cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580610: 0xc1600ee  jal         func_5803B8
    ctx->pc = 0x580610u;
    SET_GPR_U32(ctx, 31, 0x580618u);
    ctx->pc = 0x580614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580610u;
    // 0x580614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5803B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5803B8u, 0x580610u, 0x580618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580618u;
label_580618:
    // 0x580618: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x580618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x58061c: 0xc12ebf2  jal         func_4BAFC8
    ctx->pc = 0x58061Cu;
    SET_GPR_U32(ctx, 31, 0x580624u);
    ctx->pc = 0x580620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58061Cu;
    // 0x580620: 0xa7915040  sh          $s1, 0x5040($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 20544), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAFC8u, 0x58061Cu, 0x580624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580624u;
label_580624:
    // 0x580624: 0xc162400  jal         func_589000
    ctx->pc = 0x580624u;
    SET_GPR_U32(ctx, 31, 0x58062Cu);
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x580624u, 0x58062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58062Cu;
label_58062c:
    // 0x58062c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x58062cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x580630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x580630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580634: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x580634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580638: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x580638u;
    SET_GPR_U32(ctx, 31, 0x580640u);
    ctx->pc = 0x58063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580638u;
    // 0x58063c: 0xaf825048  sw          $v0, 0x5048($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20552), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x580638u, 0x580640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580640u;
label_580640:
    // 0x580640: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x580640u;
    SET_GPR_U32(ctx, 31, 0x580648u);
    ctx->pc = 0x580644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580640u;
    // 0x580644: 0xaf8293bc  sw          $v0, -0x6C44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939580), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x580640u, 0x580648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580648u;
label_580648:
    // 0x580648: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x580648u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58064c: 0x8f8293bc  lw          $v0, -0x6C44($gp)
    ctx->pc = 0x58064cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x580650: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x580650u;
    {
        const bool branch_taken_0x580650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580650u;
        // 0x580654: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580650) {
            ctx->pc = 0x5806D8u;
            goto label_5806d8;
        }
    }
    ctx->pc = 0x580658u;
    // 0x580658: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x580658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x58065c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58065cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x580660: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x580660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x580664: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x580664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x580668: 0x8c6327b8  lw          $v1, 0x27B8($v1)
    ctx->pc = 0x580668u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9127B8u));
    // 0x58066c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58066cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x580670: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x580670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x580674: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x580674u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x580678: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x580678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x58067c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58067cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580680: 0xa3a40042  sb          $a0, 0x42($sp)
    ctx->pc = 0x580680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 4));
    // 0x580684: 0xa7a50044  sh          $a1, 0x44($sp)
    ctx->pc = 0x580684u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 5));
    // 0x580688: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x580688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x58068c: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x58068cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x580690: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x580690u;
    {
        const bool branch_taken_0x580690 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x580694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580690u;
        // 0x580694: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580690) {
            ctx->pc = 0x5806D8u;
            goto label_5806d8;
        }
    }
    ctx->pc = 0x580698u;
    // 0x580698: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x580698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x58069c: 0x0  nop
    ctx->pc = 0x58069cu;
    // NOP
label_5806a0:
    // 0x5806a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5806a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5806a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5806a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5806a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5806a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5806ac: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x5806ACu;
    SET_GPR_U32(ctx, 31, 0x5806B4u);
    ctx->pc = 0x5806B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5806ACu;
    // 0x5806b0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x5806ACu, 0x5806B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5806B4u;
label_5806b4:
    // 0x5806b4: 0x8f8493bc  lw          $a0, -0x6C44($gp)
    ctx->pc = 0x5806b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x5806b8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5806b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5806bc: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x5806bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5806c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5806c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5806c4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5806c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5806c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5806c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5806cc: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x5806ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5806d0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x5806D0u;
    {
        const bool branch_taken_0x5806d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5806d0) {
            ctx->pc = 0x5806D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5806D0u;
            // 0x5806d4: 0xa3b00001  sb          $s0, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5806A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5806a0;
        }
    }
    ctx->pc = 0x5806D8u;
label_5806d8:
    // 0x5806d8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5806d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5806dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5806dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5806e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5806e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5806e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5806e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5806e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5806e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5806ec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5806ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5806f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5806F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5806F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5806F0u;
        // 0x5806f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5806F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5806F8u;
}
