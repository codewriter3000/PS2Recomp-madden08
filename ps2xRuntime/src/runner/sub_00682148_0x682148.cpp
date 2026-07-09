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

// Function: sub_00682148
// Address: 0x682148 - 0x682250
void sub_00682148_0x682148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682148_0x682148");
#endif

    switch (ctx->pc) {
        case 0x682188u: goto label_682188;
        case 0x682190u: goto label_682190;
        case 0x682198u: goto label_682198;
        case 0x6821a0u: goto label_6821a0;
        case 0x6821a8u: goto label_6821a8;
        case 0x6821bcu: goto label_6821bc;
        case 0x6821c4u: goto label_6821c4;
        case 0x6821dcu: goto label_6821dc;
        case 0x6821e4u: goto label_6821e4;
        case 0x6821f4u: goto label_6821f4;
        case 0x682224u: goto label_682224;
        case 0x682230u: goto label_682230;
        case 0x682238u: goto label_682238;
        default: break;
    }

    ctx->pc = 0x682148u;

    // 0x682148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x682148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68214c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x68214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x682150: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x682150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x682154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x682154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x682158: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x682158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68215c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x68215cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682164: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x682164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x682168: 0xac2528f4  sw          $a1, 0x28F4($at)
    ctx->pc = 0x682168u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9128F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128F4u, _value); } while (0);
    // 0x68216c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x68216cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x682170: 0xac2628f0  sw          $a2, 0x28F0($at)
    ctx->pc = 0x682170u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x9128F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128F0u, _value); } while (0);
    // 0x682174: 0xaf82a644  sw          $v0, -0x59BC($gp)
    ctx->pc = 0x682174u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944324), GPR_U32(ctx, 2));
    // 0x682178: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x682178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x68217c: 0xa03028e8  sb          $s0, 0x28E8($at)
    ctx->pc = 0x68217cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x9128E8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9128E8u, _value); } while (0);
    // 0x682180: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x682180u;
    SET_GPR_U32(ctx, 31, 0x682188u);
    ctx->pc = 0x682184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682180u;
    // 0x682184: 0xaf91517c  sw          $s1, 0x517C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20860), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x682180u, 0x682188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682188u;
label_682188:
    // 0x682188: 0xc1c0ede  jal         func_703B78
    ctx->pc = 0x682188u;
    SET_GPR_U32(ctx, 31, 0x682190u);
    ctx->pc = 0x68218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682188u;
    // 0x68218c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B78u, 0x682188u, 0x682190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682190u;
label_682190:
    // 0x682190: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x682190u;
    SET_GPR_U32(ctx, 31, 0x682198u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x682190u, 0x682198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682198u;
label_682198:
    // 0x682198: 0xc1ba5c6  jal         func_6E9718
    ctx->pc = 0x682198u;
    SET_GPR_U32(ctx, 31, 0x6821A0u);
    ctx->pc = 0x68219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682198u;
    // 0x68219c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x682198u, 0x6821A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6821A0u;
label_6821a0:
    // 0x6821a0: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6821A0u;
    SET_GPR_U32(ctx, 31, 0x6821A8u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6821A0u, 0x6821A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6821A8u;
label_6821a8:
    // 0x6821a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6821a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6821ac: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6821acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6821b0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x6821b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6821b4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6821B4u;
    SET_GPR_U32(ctx, 31, 0x6821BCu);
    ctx->pc = 0x6821B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6821B4u;
    // 0x6821b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6821B4u, 0x6821BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6821BCu;
label_6821bc:
    // 0x6821bc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6821BCu;
    SET_GPR_U32(ctx, 31, 0x6821C4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6821BCu, 0x6821C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6821C4u;
label_6821c4:
    // 0x6821c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6821c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6821c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6821c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6821cc: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x6821ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6821d0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6821d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6821d4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x6821D4u;
    SET_GPR_U32(ctx, 31, 0x6821DCu);
    ctx->pc = 0x6821D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6821D4u;
    // 0x6821d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x6821D4u, 0x6821DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6821DCu;
label_6821dc:
    // 0x6821dc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6821DCu;
    SET_GPR_U32(ctx, 31, 0x6821E4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6821DCu, 0x6821E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6821E4u;
label_6821e4:
    // 0x6821e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6821e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6821e8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x6821e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6821ec: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x6821ECu;
    SET_GPR_U32(ctx, 31, 0x6821F4u);
    ctx->pc = 0x6821F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6821ECu;
    // 0x6821f0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x6821ECu, 0x6821F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6821F4u;
label_6821f4:
    // 0x6821f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6821f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6821f8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6821f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6821fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6821FCu;
    {
        const bool branch_taken_0x6821fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6821fc) {
            ctx->pc = 0x682214u;
            goto label_682214;
        }
    }
    ctx->pc = 0x682204u;
    // 0x682204: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x682204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x682208: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x682208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68220c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x68220cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x682210: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x682210u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_682214:
    // 0x682214: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x682214u;
    {
        const bool branch_taken_0x682214 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x682218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682214u;
        // 0x682218: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682214) {
            ctx->pc = 0x68223Cu;
            goto label_68223c;
        }
    }
    ctx->pc = 0x68221Cu;
    // 0x68221c: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x68221Cu;
    SET_GPR_U32(ctx, 31, 0x682224u);
    ctx->pc = 0x682220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68221Cu;
    // 0x682220: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x68221Cu, 0x682224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682224u;
label_682224:
    // 0x682224: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x682224u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x682228: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x682228u;
    SET_GPR_U32(ctx, 31, 0x682230u);
    ctx->pc = 0x68222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682228u;
    // 0x68222c: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x682228u, 0x682230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682230u;
label_682230:
    // 0x682230: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x682230u;
    SET_GPR_U32(ctx, 31, 0x682238u);
    ctx->pc = 0x682234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682230u;
    // 0x682234: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x682230u, 0x682238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682238u;
label_682238:
    // 0x682238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x682238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_68223c:
    // 0x68223c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68223cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x682240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682244: 0x3e00008  jr          $ra
    ctx->pc = 0x682244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682244u;
        // 0x682248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68224Cu;
    // 0x68224c: 0x0  nop
    ctx->pc = 0x68224cu;
    // NOP
}
