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

// Function: sub_002C8908
// Address: 0x2c8908 - 0x2c8a18
void sub_002C8908_0x2c8908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8908_0x2c8908");
#endif

    switch (ctx->pc) {
        case 0x2c8930u: goto label_2c8930;
        case 0x2c8968u: goto label_2c8968;
        case 0x2c8978u: goto label_2c8978;
        case 0x2c898cu: goto label_2c898c;
        case 0x2c8994u: goto label_2c8994;
        case 0x2c89a0u: goto label_2c89a0;
        case 0x2c89a8u: goto label_2c89a8;
        case 0x2c89b8u: goto label_2c89b8;
        case 0x2c89f8u: goto label_2c89f8;
        default: break;
    }

    ctx->pc = 0x2c8908u;

    // 0x2c8908: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c8908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c890c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c890cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c8910: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c8910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c8914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c8918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c891c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c891cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8920: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c8920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c8928: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2C8928u;
    SET_GPR_U32(ctx, 31, 0x2C8930u);
    ctx->pc = 0x2C892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8928u;
    // 0x2c892c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2C8928u, 0x2C8930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8930u;
label_2c8930:
    // 0x2c8930: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x2c8930u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c8934: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x2c8934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c8938: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2C8938u;
    {
        const bool branch_taken_0x2c8938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8938u;
        // 0x2c893c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8938) {
            ctx->pc = 0x2C89F8u;
            goto label_2c89f8;
        }
    }
    ctx->pc = 0x2C8940u;
    // 0x2c8940: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2c8940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2c8944: 0x244260e0  addiu       $v0, $v0, 0x60E0
    ctx->pc = 0x2c8944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24800));
    // 0x2c8948: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c8948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c894c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c894cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c8950: 0x800008  jr          $a0
    ctx->pc = 0x2C8950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C8958u: goto label_2c8958;
            case 0x2C8960u: goto label_2c8960;
            case 0x2C89C0u: goto label_2c89c0;
            case 0x2C89F8u: goto label_2c89f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8950u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C8958u;
label_2c8958:
    // 0x2c8958: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2C8958u;
    {
        const bool branch_taken_0x2c8958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8958u;
        // 0x2c895c: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8958) {
            ctx->pc = 0x2C89F8u;
            goto label_2c89f8;
        }
    }
    ctx->pc = 0x2C8960u;
label_2c8960:
    // 0x2c8960: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2C8960u;
    SET_GPR_U32(ctx, 31, 0x2C8968u);
    ctx->pc = 0x2C8964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8960u;
    // 0x2c8964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2C8960u, 0x2C8968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8968u;
label_2c8968:
    // 0x2c8968: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C8968u;
    {
        const bool branch_taken_0x2c8968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8968u;
        // 0x2c896c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8968) {
            ctx->pc = 0x2C89FCu;
            goto label_2c89fc;
        }
    }
    ctx->pc = 0x2C8970u;
    // 0x2c8970: 0xc0b21cc  jal         func_2C8730
    ctx->pc = 0x2C8970u;
    SET_GPR_U32(ctx, 31, 0x2C8978u);
    ctx->pc = 0x2C8730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8730u, 0x2C8970u, 0x2C8978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8978u;
label_2c8978:
    // 0x2c8978: 0x8f820720  lw          $v0, 0x720($gp)
    ctx->pc = 0x2c8978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1824)));
    // 0x2c897c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C897Cu;
    {
        const bool branch_taken_0x2c897c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C897Cu;
        // 0x2c8980: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c897c) {
            ctx->pc = 0x2C89A0u;
            goto label_2c89a0;
        }
    }
    ctx->pc = 0x2C8984u;
    // 0x2c8984: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C8984u;
    SET_GPR_U32(ctx, 31, 0x2C898Cu);
    ctx->pc = 0x2C8988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8984u;
    // 0x2c8988: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C8984u, 0x2C898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C898Cu;
label_2c898c:
    // 0x2c898c: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x2C898Cu;
    SET_GPR_U32(ctx, 31, 0x2C8994u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x2C898Cu, 0x2C8994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8994u;
label_2c8994:
    // 0x2c8994: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c8994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8998: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x2C8998u;
    SET_GPR_U32(ctx, 31, 0x2C89A0u);
    ctx->pc = 0x2C899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8998u;
    // 0x2c899c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x2C8998u, 0x2C89A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C89A0u;
label_2c89a0:
    // 0x2c89a0: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2C89A0u;
    SET_GPR_U32(ctx, 31, 0x2C89A8u);
    ctx->pc = 0x2C89A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C89A0u;
    // 0x2c89a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2C89A0u, 0x2C89A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C89A8u;
label_2c89a8:
    // 0x2c89a8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C89A8u;
    {
        const bool branch_taken_0x2c89a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C89ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C89A8u;
        // 0x2c89ac: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c89a8) {
            ctx->pc = 0x2C89F8u;
            goto label_2c89f8;
        }
    }
    ctx->pc = 0x2C89B0u;
    // 0x2c89b0: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x2C89B0u;
    SET_GPR_U32(ctx, 31, 0x2C89B8u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x2C89B0u, 0x2C89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C89B8u;
label_2c89b8:
    // 0x2c89b8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C89B8u;
    {
        const bool branch_taken_0x2c89b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C89B8u;
        // 0x2c89bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c89b8) {
            ctx->pc = 0x2C89FCu;
            goto label_2c89fc;
        }
    }
    ctx->pc = 0x2C89C0u;
label_2c89c0:
    // 0x2c89c0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2c89c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c89c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C89C4u;
    {
        const bool branch_taken_0x2c89c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C89C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C89C4u;
        // 0x2c89c8: 0x8f820720  lw          $v0, 0x720($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1824)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c89c4) {
            ctx->pc = 0x2C89F8u;
            goto label_2c89f8;
        }
    }
    ctx->pc = 0x2C89CCu;
    // 0x2c89cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C89CCu;
    {
        const bool branch_taken_0x2c89cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C89CCu;
        // 0x2c89d0: 0x8f840720  lw          $a0, 0x720($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1824)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c89cc) {
            ctx->pc = 0x2C89ECu;
            goto label_2c89ec;
        }
    }
    ctx->pc = 0x2C89D4u;
    // 0x2c89d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c89d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c89d8: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C89D8u;
    {
        const bool branch_taken_0x2c89d8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x2C89DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C89D8u;
        // 0x2c89dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c89d8) {
            ctx->pc = 0x2C89F0u;
            goto label_2c89f0;
        }
    }
    ctx->pc = 0x2C89E0u;
    // 0x2c89e0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2c89e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c89e4: 0xaf820720  sw          $v0, 0x720($gp)
    ctx->pc = 0x2c89e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1824), GPR_U32(ctx, 2));
    // 0x2c89e8: 0x8f840720  lw          $a0, 0x720($gp)
    ctx->pc = 0x2c89e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1824)));
label_2c89ec:
    // 0x2c89ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c89ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c89f0:
    // 0x2c89f0: 0xc0b2216  jal         func_2C8858
    ctx->pc = 0x2C89F0u;
    SET_GPR_U32(ctx, 31, 0x2C89F8u);
    ctx->pc = 0x2C89F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C89F0u;
    // 0x2c89f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8858u, 0x2C89F0u, 0x2C89F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C89F8u;
label_2c89f8:
    // 0x2c89f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c89f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c89fc:
    // 0x2c89fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c89fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c8a00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c8a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c8a04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c8a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c8a08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A0Cu;
        // 0x2c8a10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8A14u;
    // 0x2c8a14: 0x0  nop
    ctx->pc = 0x2c8a14u;
    // NOP
}
