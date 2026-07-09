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

// Function: FUN_006a3940
// Address: 0x6a3940 - 0x6a3a48
void FUN_006a3940_0x6a3940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3940_0x6a3940");
#endif

    switch (ctx->pc) {
        case 0x6a398cu: goto label_6a398c;
        case 0x6a399cu: goto label_6a399c;
        case 0x6a39acu: goto label_6a39ac;
        case 0x6a39bcu: goto label_6a39bc;
        case 0x6a39ccu: goto label_6a39cc;
        case 0x6a39dcu: goto label_6a39dc;
        case 0x6a39ecu: goto label_6a39ec;
        case 0x6a39fcu: goto label_6a39fc;
        case 0x6a3a0cu: goto label_6a3a0c;
        case 0x6a3a20u: goto label_6a3a20;
        default: break;
    }

    ctx->pc = 0x6a3940u;

    // 0x6a3940: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a3940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a3944: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a3944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a3948: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a3948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a394c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a3950: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a3950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a3954: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a3954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a3958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a395c: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x6a395cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6a3960: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x6A3960u;
    {
        const bool branch_taken_0x6a3960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3960u;
        // 0x6a3964: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3960) {
            ctx->pc = 0x6A3A28u;
            goto label_6a3a28;
        }
    }
    ctx->pc = 0x6A3968u;
    // 0x6a3968: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a3968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a396c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a396cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a3970: 0x24420aa0  addiu       $v0, $v0, 0xAA0
    ctx->pc = 0x6a3970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2720));
    // 0x6a3974: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a3974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a3978: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a3978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a397c: 0x800008  jr          $a0
    ctx->pc = 0x6A397Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A3984u: goto label_6a3984;
            case 0x6A3994u: goto label_6a3994;
            case 0x6A39A4u: goto label_6a39a4;
            case 0x6A39B4u: goto label_6a39b4;
            case 0x6A39C4u: goto label_6a39c4;
            case 0x6A39D4u: goto label_6a39d4;
            case 0x6A39E4u: goto label_6a39e4;
            case 0x6A39F4u: goto label_6a39f4;
            case 0x6A3A18u: goto label_6a3a18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A397Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A3984u;
label_6a3984:
    // 0x6a3984: 0xc1a8884  jal         func_6A2210
    ctx->pc = 0x6A3984u;
    SET_GPR_U32(ctx, 31, 0x6A398Cu);
    ctx->pc = 0x6A2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2210u, 0x6A3984u, 0x6A398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A398Cu;
label_6a398c:
    // 0x6a398c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6A398Cu;
    {
        const bool branch_taken_0x6a398c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A398Cu;
        // 0x6a3990: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a398c) {
            ctx->pc = 0x6A3A34u;
            goto label_6a3a34;
        }
    }
    ctx->pc = 0x6A3994u;
label_6a3994:
    // 0x6a3994: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A3994u;
    SET_GPR_U32(ctx, 31, 0x6A399Cu);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A3994u, 0x6A399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A399Cu;
label_6a399c:
    // 0x6a399c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6A399Cu;
    {
        const bool branch_taken_0x6a399c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A399Cu;
        // 0x6a39a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a399c) {
            ctx->pc = 0x6A3A34u;
            goto label_6a3a34;
        }
    }
    ctx->pc = 0x6A39A4u;
label_6a39a4:
    // 0x6a39a4: 0xc1a8946  jal         func_6A2518
    ctx->pc = 0x6A39A4u;
    SET_GPR_U32(ctx, 31, 0x6A39ACu);
    ctx->pc = 0x6A39A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A39A4u;
    // 0x6a39a8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2518u, 0x6A39A4u, 0x6A39ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A39ACu;
label_6a39ac:
    // 0x6a39ac: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6A39ACu;
    {
        const bool branch_taken_0x6a39ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A39B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A39ACu;
        // 0x6a39b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a39ac) {
            ctx->pc = 0x6A3A34u;
            goto label_6a3a34;
        }
    }
    ctx->pc = 0x6A39B4u;
label_6a39b4:
    // 0x6a39b4: 0xc1a886e  jal         func_6A21B8
    ctx->pc = 0x6A39B4u;
    SET_GPR_U32(ctx, 31, 0x6A39BCu);
    ctx->pc = 0x6A21B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A21B8u, 0x6A39B4u, 0x6A39BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A39BCu;
label_6a39bc:
    // 0x6a39bc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A39BCu;
    {
        const bool branch_taken_0x6a39bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A39C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A39BCu;
        // 0x6a39c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a39bc) {
            ctx->pc = 0x6A3A34u;
            goto label_6a3a34;
        }
    }
    ctx->pc = 0x6A39C4u;
label_6a39c4:
    // 0x6a39c4: 0xc1a88b2  jal         func_6A22C8
    ctx->pc = 0x6A39C4u;
    SET_GPR_U32(ctx, 31, 0x6A39CCu);
    ctx->pc = 0x6A22C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A22C8u, 0x6A39C4u, 0x6A39CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A39CCu;
label_6a39cc:
    // 0x6a39cc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6A39CCu;
    {
        const bool branch_taken_0x6a39cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A39D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A39CCu;
        // 0x6a39d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a39cc) {
            ctx->pc = 0x6A3A34u;
            goto label_6a3a34;
        }
    }
    ctx->pc = 0x6A39D4u;
label_6a39d4:
    // 0x6a39d4: 0xc1a8b8e  jal         func_6A2E38
    ctx->pc = 0x6A39D4u;
    SET_GPR_U32(ctx, 31, 0x6A39DCu);
    ctx->pc = 0x6A2E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2E38u, 0x6A39D4u, 0x6A39DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A39DCu;
label_6a39dc:
    // 0x6a39dc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6A39DCu;
    {
        const bool branch_taken_0x6a39dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A39DCu;
        // 0x6a39e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a39dc) {
            ctx->pc = 0x6A3A34u;
            goto label_6a3a34;
        }
    }
    ctx->pc = 0x6A39E4u;
label_6a39e4:
    // 0x6a39e4: 0xc1a8e32  jal         func_6A38C8
    ctx->pc = 0x6A39E4u;
    SET_GPR_U32(ctx, 31, 0x6A39ECu);
    ctx->pc = 0x6A38C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A38C8u, 0x6A39E4u, 0x6A39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A39ECu;
label_6a39ec:
    // 0x6a39ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A39ECu;
    {
        const bool branch_taken_0x6a39ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A39F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A39ECu;
        // 0x6a39f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a39ec) {
            ctx->pc = 0x6A3A30u;
            goto label_6a3a30;
        }
    }
    ctx->pc = 0x6A39F4u;
label_6a39f4:
    // 0x6a39f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A39F4u;
    SET_GPR_U32(ctx, 31, 0x6A39FCu);
    ctx->pc = 0x6A39F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A39F4u;
    // 0x6a39f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A39F4u, 0x6A39FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A39FCu;
label_6a39fc:
    // 0x6a39fc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6A39FCu;
    {
        const bool branch_taken_0x6a39fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a39fc) {
            ctx->pc = 0x6A3A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A39FCu;
            // 0x6a3a00: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A3A30u;
            goto label_6a3a30;
        }
    }
    ctx->pc = 0x6A3A04u;
    // 0x6a3a04: 0xc194906  jal         func_652418
    ctx->pc = 0x6A3A04u;
    SET_GPR_U32(ctx, 31, 0x6A3A0Cu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x6A3A04u, 0x6A3A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3A0Cu;
label_6a3a0c:
    // 0x6a3a0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a3a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3a10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A3A10u;
    {
        const bool branch_taken_0x6a3a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3A10u;
        // 0x6a3a14: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3a10) {
            ctx->pc = 0x6A3A30u;
            goto label_6a3a30;
        }
    }
    ctx->pc = 0x6A3A18u;
label_6a3a18:
    // 0x6a3a18: 0xc1a8ba2  jal         func_6A2E88
    ctx->pc = 0x6A3A18u;
    SET_GPR_U32(ctx, 31, 0x6A3A20u);
    ctx->pc = 0x6A2E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2E88u, 0x6A3A18u, 0x6A3A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3A20u;
label_6a3a20:
    // 0x6a3a20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A3A20u;
    {
        const bool branch_taken_0x6a3a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3A20u;
        // 0x6a3a24: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3a20) {
            ctx->pc = 0x6A3A30u;
            goto label_6a3a30;
        }
    }
    ctx->pc = 0x6A3A28u;
label_6a3a28:
    // 0x6a3a28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A3A28u;
    {
        const bool branch_taken_0x6a3a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3A28u;
        // 0x6a3a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3a28) {
            ctx->pc = 0x6A3A34u;
            goto label_6a3a34;
        }
    }
    ctx->pc = 0x6A3A30u;
label_6a3a30:
    // 0x6a3a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a3a34:
    // 0x6a3a34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a3a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a3a38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a3a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a3a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3a40: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3A40u;
        // 0x6a3a44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3A48u;
}
